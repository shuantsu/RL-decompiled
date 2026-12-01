/* sub_140c499f0 @ 0x140c499f0
 * 111 bytes, 10 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c499fd sub_1406e4490
 *   0x140c49a0a sub_140c3fa40
 *   0x140c49a4e (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140c499f0(i64 a0@rcx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b91990; /* likely: a class, its layout is in types.h */

struct s_140c499f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140c499f0_33 * */
    uint8_t _pad_0x58[864];
    uint64_t f0x3b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c499f0_32) == 960, "");

struct s_140c499f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140c499f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c499f0_33) == 136, "");

// 0x140c499f0 sub_140c499f0 (111 bytes)
// likely: that there is no result; parameter a1 (heuristic)
void sub_140c499f0(struct class_141b91990 *a1)
{
    struct s_140c499f0_32 *v1;
    uint64_t v2;
    struct s_140c499f0_33 *v3;
    void *v4;

    v1 = (struct s_140c499f0_32 *)sub_1406e4490();
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140c3fa40();
    if (v2 != 0) {
        v3 = (struct s_140c499f0_33 *)v1->f0x50_64;
        if (v3 == NULL) {
            return;
        }
        while ((uint64_t)v3 != v2) {
            v3 = (struct s_140c499f0_33 *)v3->f0x80_64;
            if (v3 == NULL) {
                return;
            }
        }
    }
    v4 = (void *)v1->f0x3b8_64;
    if (v4 != NULL) {
        VCALL(v4, 86)(v4, a1) /* likely */;
    }
    return;
}
