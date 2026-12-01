/* sub_140fa5220 @ 0x140fa5220
 * 226 bytes, 20 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa5230 sub_140fa5570
 *   0x140fa52b4 sub_140fe2f40
 *   0x140fa52cf (indirect)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 11 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c18 g_142517c18 read 8
 * interface:
 *   signature: void sub_140fa5220(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa5220_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint32_t f0x268_32;
    uint32_t f0x26c_32;
    uint8_t _pad_0x270[56];
    uint64_t f0x2a8_64; /* pointer */
    uint32_t f0x2b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa5220_0) == 692, "");

struct s_140fa5220_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140fa5220_32 * */
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[92];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa5220_32) == 120, "");

struct s_140fe2f40_0; /* likely: accessed elsewhere (types.h) */

// 0x140fa5220 sub_140fa5220 (226 bytes)
// likely: that there is no result (heuristic)
void sub_140fa5220(struct s_140fa5220_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9, v10, v11;
    void *v2;
    struct s_140fa5220_32 *v3, *v7;

    sub_140fa5570((void *)a1 + 616);
    v1 = a1->f0x2b0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x2a8_64;
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            v4 = 0;
        } else {
            v5 = 0;
            for (;;) {
                v6 = v5 + 1;
                if (v6 >= v1) break;
                v3 = *(ptr_u *)(v2 + ((uint64_t)v6 << 3));
                if (v3 != NULL) {
                    v4 = v6;
                    goto L_b6;
                }
                v5 = v6;
            }
            if (v3 == NULL) goto L_b15;
            v4 = v6;
        }
    L_b6:
        do {
            v7 = (struct s_140fa5220_32 *)v3->f0x8_64;
            if (v7 == NULL) {
                v8 = a1->f0x2b0_32;
                for (;;) {
                    v9 = v4 + 1;
                    if (v9 >= v8) {
                        v4 = v9;
                        break;
                    }
                    v7 = *(ptr_u *)(a1->f0x2a8_64 + ((uint64_t)v9 << 3));
                    if (v7 != NULL) {
                        v4 = v9;
                        break;
                    }
                    v4 = v9;
                }
            }
            sub_140fe2f40(*(uint64_u *)&g_142517c18, v3->f0x74_32);
            v10 = v3->f0x14_32;
            v3->f0x14_32 = v10 - 1;
            if (v10 == 1) {
                VCALL(v3, 3)(v3) /* likely */;
            }
            v3 = v7;
        } while (v3 != NULL);
    L_b15:;
    }
    v11 = a1->f0x268_32;
    a1->f0x268_32 = v11 + 1;
    if (v11 == -1) {
        a1->f0x26c_32 = 0;
    }
    LeaveCriticalSection((void *)a1 + 624) /* likely */; return;
}
