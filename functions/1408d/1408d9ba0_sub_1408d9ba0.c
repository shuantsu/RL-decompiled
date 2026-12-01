/* sub_1408d9ba0 @ 0x1408d9ba0
 * 133 bytes, 8 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408d9bcc sub_1405f1e20
 *   0x1408d9bd8 sub_1405f5540
 * tail calls:
 *   sub_1405e0fd0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f9f60 g_1424f9f60 read|write 8
 * interface:
 *   signature: i64@rax sub_1408d9ba0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408d9ba0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64; /* struct s_1408d9ba0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d9ba0_0) == 672, "");

struct s_1408d9ba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408d9ba0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d9ba0_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408d9ba0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408d9ba0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d9ba0_33) == 136, "");

// 0x1408d9ba0 sub_1408d9ba0 (133 bytes)
// likely: the result (heuristic)
uint64_t sub_1408d9ba0(struct s_1408d9ba0_0 *a1, uint64_t a2)
{
    struct s_1408d9ba0_32 *v1;
    void *v2;
    struct s_1408d9ba0_33 *v3;

    v1 = (struct s_1408d9ba0_32 *)a1->f0x298_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1424f9f60;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424f9f60 = sub_1405f1e20(u"Engine");
        sub_1405f5540();
        v2 = *(ptr_u *)&g_1424f9f60;
        if (v2 == NULL) {
            return sub_1405e0fd0(v1, a2);
        }
    }
    v3 = (struct s_1408d9ba0_33 *)v1->f0x50_64;
    while (v3 != NULL) {
        if (v3 == v2) {
            return sub_1405e0fd0(v1, a2);
        }
        v3 = (struct s_1408d9ba0_33 *)v3->f0x80_64;
    }
    return 0;
}
