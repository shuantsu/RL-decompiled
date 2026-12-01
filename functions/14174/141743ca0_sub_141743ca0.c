/* sub_141743ca0 @ 0x141743ca0
 * 279 bytes, 20 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141743cc3 sub_141742f30
 *   0x141743cde sub_1417429b0
 *   0x141743cee sub_1417429b0
 *   0x141743cfc sub_141742f60
 *   0x141743d4a (indirect)
 *   0x141743d6a sub_14135f720
 *   0x141743d89 sub_14135f720
 *   0x141743d9d sub_14135f720
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141743ca0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070cb0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x48_64, f0x58_64, f0x68_64 */

struct s_141743ca0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64; /* struct s_141743ca0_33 * */
    uint64_t f0x68_64; /* struct s_141743ca0_35 * */
    uint64_t f0x70_64; /* struct s_141743ca0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141743ca0_1) == 120, "");

struct s_141742f30_1; /* likely: accessed elsewhere (types.h) */

struct s_141743ca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141743ca0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141743ca0_32) == 24, "");

struct s_141742f60_0; /* likely: accessed elsewhere (types.h) */

struct s_141743ca0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141743ca0_33) == 24, "");

struct s_141743ca0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64; /* struct s_141743ca0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141743ca0_34) == 56, "");

struct s_141743ca0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* struct s_141743ca0_1 * */
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_141743ca0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141743ca0_35) == 56, "");

// 0x141743ca0 sub_141743ca0 (279 bytes)
// likely: that there is no result (heuristic)
void sub_141743ca0(struct class_142070cb0 *a1, struct s_141743ca0_1 *a2, uint8_t a3)
{
    struct s_141743ca0_32 *v1;
    struct s_141742f60_0 *v2;
    void *v3;
    uint64_t v4, v7;
    struct s_141743ca0_34 *v5;
    struct s_141743ca0_35 *v6, *v8, *v9, *v10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    sub_141742f30((void *)a2 + 72, a1->f0x48_64);
    v1 = (struct s_141743ca0_32 *)a1->f0x58_64;
    while (v1 != NULL) {
        v2 = (struct s_141742f60_0 *)a1->f0x10_64;
        v3 = (void *)sub_1417429b0(shadow_0, (void *)v1 + 8);
        v4 = sub_141742f60(v2, sub_1417429b0(shadow_1, v1), v3);
        if (a2->f0x58_64 != 0) {
            *(uint64_u *)(a2->f0x60_64 + 16) = v4;
        } else {
            a2->f0x58_64 = v4;
        }
        a2->f0x60_64 = v4;
        v1 = (struct s_141743ca0_32 *)v1->f0x10_64;
    }
    if (a3 == 0) {
        return;
    }
    v5 = (struct s_141743ca0_34 *)a1->f0x68_64;
    if (v5 == NULL) {
        return;
    }
    do {
        v6 = (struct s_141743ca0_35 *)VCALL(v5, 1)(v5, a3) /* likely */;
        v7 = a2->f0x70_64;
        if (v7 != 0) {
            v6->f0x28_64 = v7;
            v8 = (struct s_141743ca0_35 *)a2->f0x70_64;
            v6->f0x8_32 = v6->f0x8_32 + 1;
            v9 = (struct s_141743ca0_35 *)v8->f0x30_64;
            if (v9 != NULL) {
                sub_14135f720(v9);
            }
            v8->f0x30_64 = (uint64_t)v6;
        } else {
            if (v6 != NULL) {
                v6->f0x8_32 = v6->f0x8_32 + 1;
            }
            v10 = (struct s_141743ca0_35 *)a2->f0x68_64;
            if (v10 != NULL) {
                sub_14135f720(v10);
            }
            a2->f0x68_64 = (uint64_t)v6;
        }
        a2->f0x70_64 = (uint64_t)v6;
        v6->f0x20_64 = (uint64_t)a2;
        sub_14135f720(v6);
        v5 = (struct s_141743ca0_34 *)v5->f0x30_64;
    } while (v5 != NULL);
    return;
}
