/* sub_14152c470 @ 0x14152c470
 * 169 bytes, 11 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152c490 (indirect)
 *   0x14152c49f sub_141500f80
 *   0x14152c4b9 sub_14152f9f0
 *   0x14152c4e0 sub_14151f780
 *   0x14152c504 sub_14151f780
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14152c470(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c868; /* likely: a class, its layout is in types.h */

struct s_14152c470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c470_32) == 28, "");

struct s_14152c470_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c470_33) == 28, "");

// 0x14152c470 sub_14152c470 (169 bytes)
// likely: that there is no result (heuristic)
void sub_14152c470(struct class_14201c868 *a1, void *a2, void *a3)
{
    void *v1;
    struct s_14152c470_32 *v2;
    bool v3;
    uint8_t v4;
    uint32_t v5, v7;
    struct s_14152c470_33 *v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (void *)a1 + 32;
    VCALL(v1, 13)(v1) /* likely */;
    sub_141500f80(a3 + 32, &local_28, a2);
    v2 = (struct s_14152c470_32 *)local_28;
    v3 = v2 == NULL;
    if (!v3) {
        sub_14152f9f0(v1, a2, &local_28);
    }
    v4 = local_18;
    if ((v4 & 2) == 0 && !v3) {
        v5 = v2->f0x18_32;
        if ((v5 & 0x3ffffff) != 0) {
            v2->f0x18_32 = v5 - 1;
            sub_14151f780(v2);
        }
    }
    if ((v4 & 1) == 0) {
        v6 = (struct s_14152c470_33 *)local_20;
        if (v6 != NULL) {
            v7 = v6->f0x18_32;
            if ((v7 & 0x3ffffff) != 0) {
                v6->f0x18_32 = v7 - 1;
                sub_14151f780(v6);
            }
        }
    }
    return;
}
