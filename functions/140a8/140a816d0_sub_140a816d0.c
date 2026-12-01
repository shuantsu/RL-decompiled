/* sub_140a816d0 @ 0x140a816d0
 * 712 bytes, 15 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8174e (indirect)
 *   0x140a81761 (indirect)
 *   0x140a81778 (indirect)
 *   0x140a8177e sub_14041a690
 *   0x140a81790 (indirect)
 *   0x140a81796 sub_1404b29e0
 *   0x140a817a8 (indirect)
 *   0x140a817ec (indirect)
 *   0x140a817ff (indirect)
 *   0x140a81816 (indirect)
 *   0x140a8185c (indirect)
 *   0x140a81862 sub_14041a690
 *   0x140a81874 (indirect)
 *   0x140a8187a sub_1404b29e0
 *   0x140a8188c (indirect)
 *   0x140a81902 (indirect)
 *   0x140a81913 sub_140a80480
 *   0x140a81958 (indirect)
 *   0x140a8196c sub_140a80480
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422b1540 g_1422b1540 arg
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i32@rax sub_140a816d0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a816d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint8_t _pad_0xa0[124];
    uint32_t f0x11c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a816d0_0) == 288, "");

// 0x140a816d0 sub_140a816d0 (712 bytes)
// likely: the result (heuristic)
int32_t sub_140a816d0(struct s_140a816d0_0 *a1, uint32_t a2, uint32_t a3, int32_t a4)
{
    void *v1, *v2, *v3, *v4, *v6, *v7, *v10, *v11, *v12, *v14, *v16, *v17, *v21, *v22, *v23, *v25, *v27,
        *v31, *v35, *v38;
    uint32_t v5, v8, v9, v18, v19, v20, v28, v29, v30, v32, v33, v34, v36, v37, v39;
    uint64_t v13, v15, v24, v26;

    v1 = (void *)((int64_t)a4 * 5248 + a1->f0x98_64);
    v2 = *(ptr_u *)&g_1424f43b0;
    v3 = v1 + 140;
    v4 = v1 + 132;
    v5 = *(uint32_u *)v4;
    v6 = v1 + 136;
    v7 = v1 + 128;
    v8 = *(uint32_u *)v7;
    v9 = *(uint32_u *)v6 + v8;
    VCALL(v2, 93)(v2, v8, v5, v9, v9, *(uint32_u *)v3 + v5, 0x3f800000) /* likely */;
    v10 = *(ptr_u *)&g_1424f43b0;
    VCALL(v10, 144)(v10, v1) /* likely */;
    v11 = *(ptr_u *)&g_1424f43b0;
    v12 = v1 + 4640;
    VCALL(v11, 119)(v11, v12) /* likely */;
    v13 = sub_14041a690();
    v14 = *(ptr_u *)&g_1424f43b0;
    VCALL(v14, 151)(v14, v13) /* likely */;
    v15 = sub_1404b29e0();
    v16 = *(ptr_u *)&g_1424f43b0;
    VCALL(v16, 149)(v16, v15) /* likely */;
    v17 = *(ptr_u *)&g_1424f43b0;
    v18 = *(uint32_u *)v4;
    v19 = *(uint32_u *)v7;
    v20 = *(uint32_u *)v6 + v19;
    VCALL(v17, 93)(v17, v19, v18, v20, v20, *(uint32_u *)v3 + v18, 0x3f800000) /* likely */;
    v21 = *(ptr_u *)&g_1424f43b0;
    VCALL(v21, 144)(v21, v1) /* likely */;
    v22 = *(ptr_u *)&g_1424f43b0;
    VCALL(v22, 119)(v22, v12) /* likely */;
    if (*(uint32_u *)&g_1423b8e00 != 0 || a3 != 0 || a2 - 1 <= 1) {
        v23 = *(ptr_u *)&g_1424f43b0;
        VCALL(v23, 176)(v23, 0, &g_1422b1540, 1, 0x3f800000, 1, 0) /* likely */;
    }
    v24 = sub_14041a690();
    v25 = *(ptr_u *)&g_1424f43b0;
    VCALL(v25, 151)(v25, v24) /* likely */;
    v26 = sub_1404b29e0();
    v27 = *(ptr_u *)&g_1424f43b0;
    VCALL(v27, 149)(v27, v26) /* likely */;
    if (a1->f0x11c_32 == 0) {
        v28 = 0;
        return v28;
    }
    if (a2 != 1) {
        v28 = 0;
    } else {
        v29 = *(uint32_u *)&g_1422c2a40;
        if (v29 == 2 || v29 - 8 < 5) {
            v30 = 0x3f800000;
        } else {
            v30 = 0x38d1b717;
        }
        v31 = *(ptr_u *)&g_1424f43b0;
        v32 = *(uint32_u *)v4;
        v33 = *(uint32_u *)v7;
        v34 = *(uint32_u *)v6 + v33;
        VCALL(v31, 93)(v31, v33, v32, v34, v34, *(uint32_u *)v3 + v32, v30) /* likely */;
        v28 = (uint32_t)sub_140a80480(a1, 2, v1);
    }
    v35 = *(ptr_u *)&g_1424f43b0;
    v36 = *(uint32_u *)v4;
    v37 = *(uint32_u *)v7;
    v38 = *(ptr_u *)v35;
    VTCALL(v38, 93)(v35, v37, v36, v38, *(uint32_u *)v6 + v37, *(uint32_u *)v3 + v36, 0x3f800000) /* likely */;
    if (a2 != 2) {
        v39 = (uint32_t)sub_140a80480(a1, a2, v1) | v28;
        return v39;
    }
    return v28;
}
