/* sub_14103c3d0 @ 0x14103c3d0
 * 173 bytes, 10 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103c3ff sub_1410373b0
 *   0x14103c424 sub_141039380
 *   0x14103c45f sub_14102f410
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14103c3d0(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14103c3d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_14103c3d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103c3d0_0) == 120, "");

struct s_14103c3d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103c3d0_32) == 36, "");

struct s_14103c3d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14103c3d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103c3d0_33) == 16, "");

struct s_14103c3d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103c3d0_34) == 76, "");

// 0x14103c3d0 sub_14103c3d0 (173 bytes)
// likely: the result (heuristic)
uint64_t sub_14103c3d0(struct s_14103c3d0_0 *a1, uint8_t a2, void *a3, uint64_t a4)
{
    uint64_t v1, v5, v7;
    struct s_14103c3d0_32 *v2;
    struct s_14103c3d0_33 *v3, *v4;
    struct s_14103c3d0_34 *v6;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    if (a1->f0x70_64 == 0) {
        v1 = 0xffffffffffffffff;
    } else {
        v1 = sub_1410373b0((void *)a1 + 112);
    }
    v2 = (struct s_14103c3d0_32 *)a1->f0x70_64;
    v3 = (struct s_14103c3d0_33 *)sub_141039380((void *)a1 + 168, a2, &shadow_1);
    v4 = shadow_1 != 0 ? v3 : NULL;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = (struct s_14103c3d0_34 *)v4->f0x8_64;
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v5 = v6->f0x48_32;
        }
    }
    if (v2 == NULL) {
        v7 = 0;
    } else {
        v7 = v2->f0x20_32;
    }
    return sub_14102f410(v7, v1, v5, a3, a4);
}
