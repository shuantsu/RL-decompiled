/* sub_1415b28d0 @ 0x1415b28d0
 * 135 bytes, 12 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b2905 sub_141382830
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1415b28d0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b28d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b28d0_0) == 80, "");

struct s_1415b28d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b28d0_32) == 16, "");

struct s_1415b28d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b28d0_33) == 32, "");

struct s_1415b28d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b28d0_34) == 16, "");

// 0x1415b28d0 sub_1415b28d0 (135 bytes)
// likely: the result (heuristic)
int8_t sub_1415b28d0(struct s_1415b28d0_0 *a1, void *a2, uint8_t a3)
{
    void *v1, *v4;
    struct s_1415b28d0_32 *v2;
    int64_t v3;
    uint64_t v5;
    struct s_1415b28d0_34 *v6;

    v1 = (void *)a1->f0x48_64;
    if (v1 == NULL) {
        return 0;
    }
    if (a3 == 0) {
        v1 = v1 + 8;
    }
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        v3 = sub_141382830(v1, a2, *(uint32_u *)(*(uint64_u *)a2 + 28) & v2->f0x8_64);
        if (v3 >= 0) {
            v4 = (void *)v2 + ((v3 * 3 + 3) << 3);
            v5 = v4 == NULL ? 0 : (uint64_t)v4 + 8;
            if (v5 == 0) {
                return 0;
            }
            v6 = *(ptr_u *)v5;
            if (v6 == NULL || v6->f0x8_64 == 0) {
                return 0;
            }
            return 1;
        }
    }
    v4 = NULL;
    v5 = v4 == NULL ? 0 : (uint64_t)v4 + 8;
    if (v5 != 0) {
        v6 = *(ptr_u *)v5;
        if (v6 != NULL && v6->f0x8_64 != 0) {
            return 1;
        }
    }
    return 0;
}
