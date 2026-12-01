/* sub_14163dba0 @ 0x14163dba0
 * 246 bytes, 22 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163dbd9 sub_141651d10
 *   0x14163dc22 (indirect)
 *   0x14163dc5a sub_1413c5580
 *   0x14163dc6d sub_1413c5580
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14163dba0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163dba0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[80];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163dba0_0) == 104, "");

struct s_14163dba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163dba0_32) == 28, "");

struct s_14163dba0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163dba0_33) == 28, "");

struct s_14163dba0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163dba0_34) == 28, "");

struct s_14163dba0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163dba0_35) == 28, "");

// 0x14163dba0 sub_14163dba0 (246 bytes)
// likely: the result (heuristic)
void *sub_14163dba0(struct s_14163dba0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v5, v7;
    void *v3;
    struct s_14163dba0_32 *v6;
    struct s_14163dba0_33 *v8;
    uint32_t v9, v11;
    struct s_14163dba0_34 *v10;
    struct s_14163dba0_35 *v12;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a3 >= a1->f0x60_64) {
        v1 = a3 + 1;
        v2 = a1->f0x60_64;
        sub_141651d10((void *)a1 + 88, (void *)a1 + 88, v1);
        if (v1 > v2) {
            v3 = (void *)(a1->f0x58_64 + (v2 << 3));
            if (v1 != v2) {
                v4 = v1 - v2;
                do {
                    if (v3 != NULL) {
                        *(uint64_u *)v3 = 0;
                    }
                    v3 = v3 + 8;
                    v4 = v4 - 1;
                } while (v4 != 0);
            }
        }
    }
    v5 = a3 << 3;
    if (*(uint64_u *)(a1->f0x58_64 + v5) == 0) {
        v6 = *(ptr_u *)VCALL(a1, 8)(a1, &shadow_0) /* likely */;
        v7 = a1->f0x58_64 + v5;
        if ((uint64_t)v6 != *(uint64_u *)v7) {
            if (v6 != NULL) {
                v6->f0x18_32 = v6->f0x18_32 + 1;
            }
            v8 = *(ptr_u *)v7;
            if (v8 != NULL) {
                if (((uint8_t)(uint64_t)v8 & 1) == 0) {
                    v9 = v8->f0x18_32;
                    v8->f0x18_32 = v9 - 1;
                    if (v9 == 1) {
                        sub_1413c5580(v8);
                    }
                } else {
                    *(ptr_u *)v7 = (void *)v8 - 1;
                }
            }
            *(ptr_u *)v7 = v6;
        }
        v10 = (struct s_14163dba0_34 *)shadow_0;
        v11 = v10->f0x18_32;
        v10->f0x18_32 = v11 - 1;
        if (v11 == 1) {
            sub_1413c5580(v10);
        }
    }
    v12 = *(ptr_u *)(a1->f0x58_64 + v5);
    *(ptr_u *)a2 = v12;
    v12->f0x18_32 = v12->f0x18_32 + 1;
    return a2;
}
