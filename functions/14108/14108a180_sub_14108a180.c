/* sub_14108a180 @ 0x14108a180
 * 310 bytes, 19 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108a260 sub_14108a920
 *   0x14108a27d sub_14108ae30
 *   0x14108a297 sub_14108ae30
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14108a180(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108a180_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3032];
    uint64_t f0xbd8_64;
    uint8_t _pad_0xbe0[288];
    uint32_t f0xd00_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108a180_1) == 3332, "");

struct s_14108a180_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108a180_2) == 24, "");

// 0x14108a180 sub_14108a180 (310 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_14108a180(uint32_t a1, struct s_14108a180_1 *a2, struct s_14108a180_2 *a3, uint64_t a4)
{
    void *v1, *v6;
    uint64_t v2, v3, v4, v5, v7, v8;

    if (a3 != NULL) {
        v1 = (void *)a3->f0x10_64;
        if (v1 != NULL) {
            v2 = a2->f0xbd8_64;
            if (v2 == 0) {
                a3->f0x10_64 = 0;
                return v1;
            }
            v3 = v2 - 1;
            a2->f0xbd8_64 = v3;
            a3->f0x10_64 = *(uint64_u *)((void *)a2 + (v3 << 3) + 3040);
            return v1;
        }
    }
    if (a4 < 3) {
        v4 = a4;
        v5 = a4;
    } else {
        v5 = (a4 >> 1) + a4;
        if (v5 < 33) {
            v4 = a4;
        } else {
            v4 = a4;
            v5 = 32;
        }
    }
    for (;;) {
        if (v4 != 1) {
            v6 = (void *)a2 + (v4 * 264 + 2840);
        } else {
            v6 = (void *)a2 + 3032;
        }
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            *(uint64_u *)v6 = v7 - 1;
            v8 = *(uint64_u *)(v6 + (v7 << 3));
            if (v8 != 0) break;
        }
        v8 = sub_14108a920(a1, a2, v4);
        if (v8 != 0) break;
        if (a2->f0xd00_32 >= v4) {
            v8 = sub_14108ae30(a1, a2, v4);
            if (v8 != 0) break;
        }
        v4 = v4 + 1;
        if (v4 > v5) {
            v8 = sub_14108ae30(a1, a2, a4);
            break;
        }
    }
    return (void *)v8;
}
