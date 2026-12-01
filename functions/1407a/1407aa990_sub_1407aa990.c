/* sub_1407aa990 @ 0x1407aa990
 * 368 bytes, 24 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407aa9cc sub_140324c10
 *   0x1407aa9e9 sub_1402d7bd0
 *   0x1407aaa08 sub_140324c10
 *   0x1407aaa21 sub_1407f6cc0
 *   0x1407aaa46 sub_140324c10
 *   0x1407aaa76 sub_140324c10
 *   0x1407aaa95 sub_1402d7bd0
 *   0x1407aaab7 sub_140324c10
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1407aa990(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407aa990_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aa990_1) == 12, "");

struct s_1407aa990_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407f6cc0_0 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aa990_0) == 32, "");

struct s_1407f6cc0_0; /* likely: accessed elsewhere (types.h) */

// 0x1407aa990 sub_1407aa990 (368 bytes)
// likely: the result (heuristic)
uint64_t sub_1407aa990(struct s_1407aa990_0 *a1, struct s_1407aa990_1 *a2)
{
    uint32_t v1;
    int32_t v2, v4, v5, v6, v9, v11, v13, v14, v18, v19;
    uint64_t v3, v7, v8, v10, v12, v15, v16, v17;

    v1 = a2->f0x8_32;
    v2 = v1 << 1;
    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != (uint32_t)v2) {
        a1->f0xc_32 = v2;
        v3 = a1->f0x0_64;
        if (v3 != 0 || v2 >= 1) {
            a1->f0x0_64 = sub_140324c10(v3, v1 << 6, 8) /* likely */;
        }
    }
    v4 = a1->f0xc_32;
    v5 = a1->f0x8_32 + 1;
    a1->f0x8_32 = v5;
    if (v5 > v4) {
        v6 = (uint32_t)sub_1402d7bd0((uint32_t)v5, (uint32_t)v4, 32);
        a1->f0xc_32 = v6;
        v7 = a1->f0x0_64;
        if (v7 != 0 || v6 >= 1) {
            a1->f0x0_64 = sub_140324c10(v7, (uint32_t)(v6 << 5), 8) /* likely */;
        }
    }
    v8 = sub_1407f6cc0(a1->f0x0_64, 0, a2->f0x8_32, a2, a1);
    v9 = a1->f0x8_32;
    if (a1->f0xc_32 != (uint32_t)v9) {
        a1->f0xc_32 = v9;
        v10 = a1->f0x0_64;
        if (v10 != 0 || v9 >= 1) {
            v8 = sub_140324c10(v10, (uint32_t)(v9 << 5), 8) /* likely */;
            a1->f0x0_64 = v8;
        }
    }
    v11 = a2->f0x8_32;
    a1->f0x18_32 = 0;
    if (a1->f0x1c_32 != (uint32_t)v11) {
        a1->f0x1c_32 = v11;
        v12 = a1->f0x10_64;
        if (v12 != 0 || v11 >= 1) {
            v8 = sub_140324c10(v12, (uint32_t)(v11 << 3), 8) /* likely */;
            a1->f0x10_64 = v8;
        }
    }
    v13 = a1->f0x18_32 + a2->f0x8_32;
    v14 = a1->f0x1c_32;
    a1->f0x18_32 = v13;
    if (v13 > v14) {
        v8 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 8);
        a1->f0x1c_32 = v8;
        v15 = a1->f0x10_64;
        if (v15 != 0 || (int32_t)v8 >= 1) {
            v8 = sub_140324c10(v15, (uint32_t)(v8 << 3), 8) /* likely */;
            a1->f0x10_64 = v8;
        }
    }
    if ((int32_t)a2->f0x8_32 >= 1) {
        v16 = 0;
        v17 = 0;
        v18 = 0;
        do {
            v16 = v16 + 56;
            v17 = v17 + 8;
            v19 = v18 + 1;
            v8 = *(uint64_u *)(v16 + a2->f0x0_64 - 56);
            *(uint64_u *)(v17 + a1->f0x10_64 - 8) = v8;
            v18 = v19;
        } while (v18 < (int32_t)a2->f0x8_32);
    }
    return v8;
}
