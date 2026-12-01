/* sub_140e37ee0 @ 0x140e37ee0
 * 232 bytes, 22 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e37f44 sub_1402d4070
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140e37ee0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e37ee0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140e37ee0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e37ee0_1) == 66, "");

struct s_140e37ee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e37ee0_0) == 212, "");

// 0x140e37ee0 sub_140e37ee0 (232 bytes)
// likely: the result (heuristic)
void *sub_140e37ee0(struct s_140e37ee0_0 *a1, struct s_140e37ee0_1 *a2)
{
    uint64_t v1, v5, v7;
    int32_t v2, v8;
    void *v3;
    uint8_t v4;
    uint32_t v6;

    if ((int32_t)a1->f0xd0_32 < 1) {
        return NULL;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)(a1->f0xc8_64 + v1);
        v4 = *(uint8_t *)(v3 + 64);
        if (v4 != a2->f0x40_8 || *(uint8_t *)(v3 + 65) != a2->f0x41_8) goto continue_b18;
        if (v4 == 2 || v4 == 3) {
            if (*(uint64_u *)v3 == 0 || a2->f0x0_64 == 0) {
                v5 = *(uint64_u *)(v3 + 8);
                if (v5 == 0) {
                    v6 = *(uint64_u *)v3 == a2->f0x0_64;
                } else {
                    v7 = a2->f0x8_64;
                    if (v7 == 0) {
                        v6 = *(uint64_u *)v3 == a2->f0x0_64;
                    } else if (v5 != v7 || *(uint64_u *)(v3 + 16) != a2->f0x10_64) {
                        v6 = 0;
                    } else {
                        v6 = 1;
                    }
                }
            } else {
                v6 = *(uint64_u *)v3 == a2->f0x0_64;
            }
        } else if (v4 != 11) {
            v6 = *(uint64_u *)v3 == a2->f0x0_64;
        } else {
            v6 = (uint32_t)sub_1402d4070(v3 + 48, (void *)a2 + 48);
        }
        if (v6 != 0) {
            return v3;
        }
    continue_b18:
        v8 = v2 + 1;
        v1 = v1 + 128;
        v2 = v8;
    } while (v2 < (int32_t)a1->f0xd0_32);
    return NULL;
}
