/* sub_140417530 @ 0x140417530
 * 279 bytes, 16 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14041754e (indirect)
 *   0x1404175ff memmove (import)
 *   0x14041763c (indirect)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140417530(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a629f8; /* likely: a class, its layout is in types.h */

struct s_140417530_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140417530_0) == 60, "");

// 0x140417530 sub_140417530 (279 bytes)
// likely: that there is no result (heuristic)
void sub_140417530(struct s_140417530_0 *a1, struct class_141a629f8 *a2)
{
    void *v1, *v8;
    int32_t v2, v3, v6, v9;
    int64_t v4;
    uint32_t v5, v7;
    uint64_t v10;

    if (a2 == NULL) {
        return;
    }
    v1 = (void *)a1->f0x20_64;
    VCALL(v1, 16)(v1) /* likely */;
    v2 = a1->f0x38_32;
    if (v2 == 0) {
        a2->vt->vf0_deleting_dtor(a2, 1) /* likely */;
        return;
    }
    v3 = 0;
    v4 = 0;
    v5 = *(uint64_u *)a1->f0x30_64 != (uint64_t)a2;
    v6 = 0;
    do {
        v4 = v4 + 1;
        v7 = v3 + 1;
        if (v4 < v2) {
            v8 = (void *)(a1->f0x30_64 + (v4 << 3));
            while (v5 == (*(uint64_u *)v8 != (uint64_t)a2)) {
                v7 = v7 + 1;
                v4 = v4 + 1;
                if (v4 >= v2) break;
                v8 = v8 + 8;
            }
        }
        v9 = v7 - v3;
        if (v5 == 0) goto continue_b11;
        if (v6 != v3) {
            v10 = a1->f0x30_64;
            memmove(v10 + ((int64_t)v6 << 3), v10 + ((int64_t)v3 << 3), (int64_t)v9 << 3) /* likely */;
        }
        v6 = v6 + v9;
    continue_b11:
        v3 = v7;
        v5 = v5 ^ 1;
    } while (v4 < v2);
    a1->f0x38_32 = v6;
    a2->vt->vf0_deleting_dtor(a2, 1) /* likely */;
    return;
}
