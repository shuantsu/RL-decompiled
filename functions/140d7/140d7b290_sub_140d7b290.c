/* sub_140d7b290 @ 0x140d7b290
 * 320 bytes, 26 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d7b367 memmove (import)
 *   0x140d7b38a sub_14030ad50
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140d7b290(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d7b290_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7b290_1) == 16, "");

struct s_140d7b290_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d7b290_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7b290_0) == 12, "");

struct s_140d7b290_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7b290_32) == 16, "");

// 0x140d7b290 sub_140d7b290 (320 bytes)
// likely: the result (heuristic)
int32_t sub_140d7b290(struct s_140d7b290_0 *a1, struct s_140d7b290_1 *a2)
{
    int32_t v1, v4, v6, v9, v13;
    struct s_140d7b290_32 *v2;
    uint32_t v3, v7, v12, v16;
    int64_t v5;
    uint64_t v8, v10, v14, v15;
    void *v11;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = (struct s_140d7b290_32 *)a1->f0x0_64;
        if (v2->f0x0_64 != a2->f0x0_64 || v2->f0x8_64 != a2->f0x8_64) {
            v3 = 1;
        } else {
            v3 = 0;
        }
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        do {
            v8 = v4;
            v9 = v4 + 1;
            v5 = v5 + 1;
            v10 = a2->f0x0_64;
            v11 = (void *)((v5 << 5) + a1->f0x0_64);
            while (v5 < v1) {
                if (*(uint64_u *)v11 != v10 || *(uint64_u *)(v11 + 8) != a2->f0x8_64) {
                    v12 = 1;
                } else {
                    v12 = 0;
                }
                if (v3 != v12) break;
                v9 = v9 + 1;
                v5 = v5 + 1;
                v11 = v11 + 32;
            }
            v13 = v9 - v4;
            if (v3 == 0) {
                if (v4 >= v9) goto continue_b23;
                v14 = v8 << 5;
                v15 = v13;
                do {
                    sub_14030ad50(a1->f0x0_64 + v14);
                    v14 = v14 + 32;
                    v15 = v15 - 1;
                } while (v15 != 0);
                v6 = v7;
            } else {
                if (v6 != v4) {
                    memmove(((int64_t)v6 << 5) + a1->f0x0_64, (v8 << 5) + a1->f0x0_64, (int64_t)v13 << 5, v8) /* likely */;
                }
                v7 = v6 + v13;
                v6 = v7;
            }
        continue_b23:
            v4 = v9;
            v3 = v3 ^ 1;
        } while (v5 < v1);
        a1->f0x8_32 = v6;
        v16 = v1 - v6;
    } else {
        v16 = 0;
    }
    return v16;
}
