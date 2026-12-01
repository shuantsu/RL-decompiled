/* sub_140150b40 @ 0x140150b40
 * 437 bytes, 18 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140150d00
 * calls:
 *   0x140150c81 free (import)
 *   0x140150c89 class_142002818::~class_142002818
 *   0x140150cdb sub_140151030
 * tail calls:
 *   sub_140150d20
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: void sub_140150b40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400f3780_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140150b40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140150b40_32 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140150b40_0) == 24, "");

struct s_140150b40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140150b40_32) == 152, "");

// 0x140150b40 sub_140150b40 (437 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_140150b40(struct s_140150b40_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3, v6, v7, v8, v10, v11, v12;
    struct s_140150b40_32 *v2, *v4, *v5;
    void *v9, *v13;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = a1->f0x0_64;
    v2 = (struct s_140150b40_32 *)a1->f0x8_64;
    v3 = ((int64_t)((uint64_t)v2 - v1) >> 5) * -3689348814741910323;
    if (v3 <= (uint64_t)a2) {
        if (v3 < (uint64_t)a2) {
            if ((uint64_t)(((int64_t)(a1->f0x10_64 - v1) >> 5) * -3689348814741910323) < (uint64_t)a2) {
                sub_140150d20(a1, a2); return;
            }
            a1->f0x8_64 = sub_140151030(v2, a2 - v3, a1) /* likely */;
        }
    } else {
        v4 = (struct s_140150b40_32 *)(v1 + (uint64_t)a2 * 160);
        if (v4 == v2) {
            a1->f0x8_64 = (uint64_t)v4;
            return;
        }
        v5 = v4;
        do {
            v5->f0x70_64 = (uint64_t)&g_141fff7e0;
            v6 = v5->f0x80_64;
            v7 = v5->f0x88_64;
            v8 = v6 < v7 ? v6 : v7;
            v9 = (void *)v5->f0x90_64;
            if (v8 == 0) goto continue_b11;
            a2 = v9 + (v8 << 3);
            v7 = v8 - 1;
            v10 = v8 & 7;
            if (v10 != 0) {
                v11 = 0;
                do {
                    a2 = a2 - 8;
                    *(uint64_u *)a2 = 0;
                    v11 = v11 + 1;
                } while (v10 != v11);
                v8 = v8 - v11;
            }
            if (v7 < 7) goto continue_b11;
            v12 = 0;
            do {
                v13 = a2 + (v12 << 3);
                *(uint64_u *)(v13 - 8) = 0;
                *(uint64_u *)(v13 - 16) = 0;
                *(uint64_u *)(v13 - 24) = 0;
                *(uint64_u *)(v13 - 32) = 0;
                *(uint64_u *)(v13 - 40) = 0;
                *(uint64_u *)(v13 - 48) = 0;
                *(uint64_u *)(v13 - 56) = 0;
                *(uint64_u *)(v13 - 64) = 0;
                v12 = v12 - 8;
            } while (-v8 != v12);
        continue_b11:
            free(v9, a2, v7) /* likely */;
            class_142002818__dtor((struct class_142002818 *)v5, __noarg, __noarg, __noarg) /* likely */;
            v5 = (void *)v5 + 160;
            a2 = (void *)__clobbered_rdx;
        } while (v5 != v2);
        a1->f0x8_64 = (uint64_t)v4;
    }
    return;
}
