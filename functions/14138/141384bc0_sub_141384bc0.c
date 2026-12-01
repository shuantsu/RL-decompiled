/* sub_141384bc0 @ 0x141384bc0
 * 207 bytes, 12 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141384bfd sub_141382830
 *   0x141384c50 (indirect)
 *   0x141384c65 (indirect)
 *   0x141384c74 sub_14138eb00
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141384bc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a628; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_141384bc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[15544];
    uint64_t f0x3cb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141384bc0_0) == 15552, "");

struct s_141384bc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141384bc0_32) == 32, "");

struct s_141384bc0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_141384bc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141384bc0_33) == 24, "");

// 0x141384bc0 sub_141384bc0 (207 bytes)
// likely: that there is no result (heuristic)
void sub_141384bc0(struct s_141384bc0_0 *a1, void *a2, struct class_14201a628 *a3)
{
    void *v1, *v4, *v8;
    uint64_t v2, v6;
    int64_t v3;
    struct s_141384bc0_33 *v5, *v7;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    v1 = (void *)a1->f0x3cb8_64;
    if (v1 == NULL) {
        sub_14138eb00((void *)a1 + 0x3cb8, a2, &shadow_2);
        return;
    }
    v2 = *(uint32_u *)(*(uint64_u *)a2 + 28) & *(uint64_u *)(v1 + 8);
    v3 = sub_141382830((void *)a1 + 0x3cb8, a2, v2);
    if (v3 < 0) {
        sub_14138eb00((void *)a1 + 0x3cb8, a2, &shadow_2);
        return;
    }
    v4 = v1 + ((v3 * 3 + 3) << 3);
    if (v4 == NULL) {
        sub_14138eb00((void *)a1 + 0x3cb8, a2, &shadow_2);
        return;
    }
    v5 = *(ptr_u *)(v4 + 8);
    if (v5 == NULL) {
        sub_14138eb00((void *)a1 + 0x3cb8, a2, &shadow_2);
        return;
    }
    v6 = a3->f0x8_64;
    v7 = v5;
    while (v7->f0x8_64 != v6) {
        v7 = (struct s_141384bc0_33 *)v7->f0x10_64;
        if (v7 == NULL) {
            a3->f0x10_64 = v5->f0x10_64;
            v5->f0x10_64 = shadow_2;
            return;
        }
    }
    VCALL(v7, 1)(v7, a3, v2) /* likely */;
    v8 = (void *)shadow_2;
    if (v8 == NULL) {
        return;
    }
    VCALL(v8, 0)(v8, 1) /* likely */;
    return;
}
