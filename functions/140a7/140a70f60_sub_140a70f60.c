/* sub_140a70f60 @ 0x140a70f60
 * 357 bytes, 14 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a70f9c sub_140a70ce0
 *   0x140a70fc5 sub_1402d7bd0
 *   0x140a70fdb sub_140a82000
 *   0x140a71003 (indirect)
 *   0x140a7102f (indirect)
 *   0x140a71051 sub_1402d7bd0
 *   0x140a71068 sub_140a82000
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_140a70f60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a70f60_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a70f60_2) == 12, "");

struct s_140a70f60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a70f60_1) == 12, "");

struct s_140a70f60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64; /* struct s_140a70ce0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a70f60_0) == 56, "");

struct s_140a70ce0_0; /* likely: accessed elsewhere (types.h) */

// 0x140a70f60 sub_140a70f60 (357 bytes)
// likely: the result (heuristic)
uint64_t sub_140a70f60(struct s_140a70f60_0 *a1, struct s_140a70f60_1 *a2, struct s_140a70f60_2 *a3)
{
    uint64_t r9; // = r9 at entry
    uint32_t v1;
    uint64_t v2, v6, v7, v13, v14;
    int32_t v3, v4, v5, v10, v11, v12;
    void *v8, *v9;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x2c_32;
    if (v1 == 0 || v1 >= a1->f0x28_32) {
        sub_140a70ce0(a1->f0x30_64, &shadow_0, a3, r9) /* likely */;
        v2 = shadow_0;
        if (v2 != 0) {
            v3 = a1->f0x8_32;
            v4 = v3 + 1;
            a1->f0x8_32 = v4;
            v5 = a1->f0xc_32;
            if (v4 > v5) {
                v6 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 8);
                a1->f0xc_32 = v6;
                sub_140a82000(a1, (uint32_t)v3, (uint32_t)v6, 8);
                v2 = shadow_0;
            }
            v7 = (int64_t)v3 << 3;
            *(uint64_u *)(v7 + a1->f0x0_64) = v2;
            if (v2 != 0) {
                v8 = *(ptr_u *)&g_1424f43b0;
                VCALL(v8, 192)(v8, v2) /* likely */;
            }
            a1->f0x20_64 = *(uint64_u *)(v7 + a1->f0x0_64);
            a1->f0x2c_32 = 0;
            v2 = shadow_0;
        }
        if (v2 != 0) {
            v9 = *(ptr_u *)&g_1424f43b0;
            VCALL(v9, 218)(v9, v2) /* likely */;
        }
    }
    v10 = a1->f0x18_32;
    v11 = v10 + 1;
    a1->f0x18_32 = v11;
    v12 = a1->f0x1c_32;
    if (v11 > v12) {
        v13 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v12, 24);
        a1->f0x1c_32 = v13;
        sub_140a82000((void *)a1 + 16, (uint32_t)v10, (uint32_t)v13, 24);
    }
    v14 = a1->f0x10_64 + (int64_t)v10 * 24;
    *(uint64_u *)v14 = a2->f0x0_64;
    *(uint32_u *)(v14 + 8) = a2->f0x8_32;
    *(uint64_u *)(v14 + 12) = a3->f0x0_64;
    *(uint32_u *)(v14 + 20) = a3->f0x8_32;
    a1->f0x2c_32 = a1->f0x2c_32 + 1;
    return a1->f0x20_64;
}
