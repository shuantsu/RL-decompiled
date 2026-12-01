/* sub_1409d3840 @ 0x1409d3840
 * 405 bytes, 17 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d3856 (indirect)
 *   0x1409d3873 (indirect)
 *   0x1409d38b4 (indirect)
 *   0x1409d38d4 (indirect)
 *   0x1409d38eb sub_140a8f700
 *   0x1409d390c (indirect)
 *   0x1409d390f sub_1404501d0
 *   0x1409d391e sub_140a9ecd0
 *   0x1409d393b (indirect)
 *   0x1409d3953 (indirect)
 *   0x1409d395a sub_140450250
 *   0x1409d3973 (indirect)
 *   0x1409d39ab (indirect)
 *   0x1409d39c1 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141ba44f0 g_141ba44f0 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f4bb4 g_1424f4bb4 read 4
 *   0x142506988 g_142506988 read 8
 *   0x1425069b0 g_1425069b0 read 8
 * interface:
 *   signature: void sub_1409d3840(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409d3840_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d3840_0) == 24, "");

struct s_1409d3840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2160];
    uint64_t f0x870_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d3840_32) == 2168, "");

// 0x1409d3840 sub_1409d3840 (405 bytes)
// likely: that there is no result (heuristic)
void sub_1409d3840(struct s_1409d3840_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v8, *v10, *v12, *v14, *v15, *v16, *v18;
    uint64_t v2, v5, v9, v11, v13, v17;
    bool v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)a1->f0x10_64;
    v2 = *(uint64_u *)VCALL(v1, 1)(v1) /* likely */;
    shadow_0 = v2;
    v3 = v2 == 0;
    if (!v3) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 201)(v4, v2) /* likely */;
    }
    if (*(uint32_u *)&g_1424f4bb4 != 0 && v2 == *(uint64_u *)&g_1425069b0 && (a1->f0x0_8 & 2) == 0) {
        v5 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 2160);
        if (v5 != 0) {
            v6 = *(ptr_u *)&g_1424f43b0;
            VCALL(v6, 201)(v6, v5) /* likely */;
        }
        shadow_0 = v5;
        if (v3) {
            v2 = v5;
        } else {
            v7 = *(ptr_u *)&g_1424f43b0;
            VCALL(v7, 227)(v7, v2) /* likely */;
            v2 = v5;
        }
    }
    shadow_1 = (uint64_t)&g_141ba44f0;
    v8 = (void *)sub_140a8f700();
    if ((a1->f0x0_8 & 1) == 0) {
        v9 = sub_140a9ecd0(&shadow_2, v8);
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 153)(v10, v2, *(uint64_u *)v9) /* likely */;
        v11 = shadow_2;
        if (v11 != 0) {
            v12 = *(ptr_u *)&g_1424f43b0;
            VCALL(v12, 227)(v12, v11) /* likely */;
        }
        sub_140450250(/*out rax*/ &v13);
    } else {
        v14 = *(ptr_u *)&g_1424f43b0;
        VCALL(v14, 153)(v14, v2, *(uint64_u *)v8) /* likely */;
        sub_1404501d0(/*out rax*/ &v13);
    }
    v15 = *(ptr_u *)&g_1424f43b0;
    VCALL(v15, 149)(v15, v13) /* likely */;
    v16 = *(ptr_u *)&g_1424f43b0;
    v17 = *(uint64_u *)(*(uint64_u *)v16 + 744);
    ((fn_t)v17)(v16, 0, 0, v17, a1->f0x4_32, a1->f0x8_32, 0x3f800000) /* likely */;
    if (v2 != 0) {
        v18 = *(ptr_u *)&g_1424f43b0;
        VCALL(v18, 227)(v18, v2) /* likely */;
    }
    return;
}
