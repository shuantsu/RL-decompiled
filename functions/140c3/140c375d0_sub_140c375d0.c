/* sub_140c375d0 @ 0x140c375d0
 * 256 bytes, 14 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c37692 memmove (import)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140c375d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d839f0; /* likely: a class, its layout is in types.h */

struct s_140c375d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c375d0_0) == 148, "");

// 0x140c375d0 sub_140c375d0 (256 bytes)
// likely: that there is no result (heuristic)
void sub_140c375d0(struct s_140c375d0_0 *a1, struct class_141d839f0 *a2)
{
    int32_t v1, v2, v5, v8;
    int64_t v3;
    uint32_t v4, v6;
    void *v7;
    uint64_t v9;

    v1 = a1->f0x90_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = *(uint64_u *)a1->f0x88_64 != (uint64_t)a2;
    v5 = 0;
    do {
        v3 = v3 + 1;
        v6 = v2 + 1;
        v7 = (void *)(a1->f0x88_64 + (v3 << 3));
        while (v3 < v1) {
            if (v4 != (*(uint64_u *)v7 != (uint64_t)a2)) break;
            v6 = v6 + 1;
            v3 = v3 + 1;
            v7 = v7 + 8;
        }
        v8 = v6 - v2;
        if (v4 == 0) goto continue_b10;
        if (v5 != v2) {
            v9 = a1->f0x88_64;
            memmove(v9 + ((int64_t)v5 << 3), v9 + ((int64_t)v2 << 3), (int64_t)v8 << 3) /* likely */;
        }
        v5 = v5 + v8;
    continue_b10:
        v2 = v6;
        v4 = v4 ^ 1;
    } while (v3 < v1);
    a1->f0x90_32 = v5;
    return;
}
