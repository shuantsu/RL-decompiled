/* sub_140b8d850 @ 0x140b8d850
 * 359 bytes, 10 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b8d894 (indirect)
 *   0x140b8d8bc sub_1404ff2c0
 *   0x140b8d8d8 (indirect)
 *   0x140b8d8ee (indirect)
 *   0x140b8d965 (indirect)
 *   0x140b8d970 (indirect)
 *   0x140b8d98b (indirect)
 *   0x140b8d996 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141d60f80 g_141d60f80 stored
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i64@rax sub_140b8d850(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b8d850_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8d850_3) == 192, "");

struct s_140b8d850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8d850_32) == 448, "");

struct s_140b8d850_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2032];
    uint64_t f0x7f0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8d850_33) == 2040, "");

// 0x140b8d850 sub_140b8d850 (359 bytes)
// likely: the result (heuristic)
uint64_t sub_140b8d850(uint64_t a1, uint32_t a2, void *a3, struct s_140b8d850_3 *a4, uint32_t a5, uint64_t a6)
{
    void *v1, *v3, *v6, *v8, *v13, *v15;
    struct s_140b8d850_33 *v2;
    uint64_t v4, v5, v7, v14, v16;
    uint128_t v9, v10;
    float v11, v12;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    if (a4 == NULL) {
        v1 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
    } else {
        v1 = (void *)a4->f0xb8_64;
        if (v1 == NULL) {
            v1 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
        }
    }
    v2 = (struct s_140b8d850_33 *)VCALL(v1, 95)(v1) /* likely */;
    v3 = *(ptr_u *)a3;
    local_20 = (uint64_t)a3;
    local_28 = (uint64_t)&g_141d60f80;
    local_18 = (uint64_t)a4;
    v4 = *(uint64_u *)(v3 + 48);
    v5 = sub_1404ff2c0(a2);
    v6 = (void *)v2->f0x7f0_64;
    v7 = ((fn_t)v4)(a3, (uint32_t)VCALL(v6, 6)(v6, a2, &local_28) /* likely */, (uint32_t)v5, 0, 0) /* likely */;
    if (a5 == 0) {
        return v7;
    }
    v8 = (void *)a6;
    v9 = v_sitof32x4((uint128_t)*(uint8_t *)(v8 + 1));
    v10 = v_sitof32x4((uint128_t)*(uint8_t *)v8);
    v11 = as_f32((uint32_t)v9) / 255.0f;
    v12 = as_f32((uint32_t)v10) / 255.0f;
    if (a2 == 0) {
        v13 = *(ptr_u *)a3;
        v14 = VTCALL(v13, 14)(a3, v8, insert128(v9, as_u32(v11), 0, 32), insert128(v10, as_u32(v12), 0, 32)) /* likely */;
        v7 = VTCALL(v13, 54)(a3, (uint32_t)v7, (uint32_t)v14) /* likely */;
    } else if (a2 != 5) {
        v7 = (uint32_t)v7;
    } else {
        v15 = *(ptr_u *)a3;
        v16 = VTCALL(v15, 14)(a3, v8, insert128(0x3f800000, as_u32(1.0f - v11), 0, 32), insert128(0x3f800000, as_u32(1.0f - v12), 0, 32)) /* likely */;
        v7 = VTCALL(v15, 56)(a3, (uint32_t)v7, (uint32_t)v16) /* likely */;
    }
    return v7;
}
