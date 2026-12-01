/* sub_14123eea0 @ 0x14123eea0
 * 170 bytes, 11 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123eeab __chkstk
 *   0x14123eef1 sub_141243650
 *   0x14123ef3a sub_141243650
 * tail calls:
 *   sub_141243650
 *   sub_141243650
 *   sub_141243650
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14123eea0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14123eea0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14123eea0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123eea0_32) == 16, "");

struct s_14123eea0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14123eea0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123eea0_33) == 16, "");

struct s_14123eea0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141243650_1 * */
    uint64_t f0x8_64; /* struct s_141243650_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123eea0_34) == 16, "");

struct s_14123eea0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141243650_0 * */
    uint64_t f0x8_64; /* struct s_141243650_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123eea0_35) == 16, "");

struct s_141243650_1; /* likely: accessed elsewhere (types.h) */

struct s_141243650_0; /* likely: accessed elsewhere (types.h) */

// 0x14123eea0 sub_14123eea0 (170 bytes)
// likely: that there is no result (heuristic)
void sub_14123eea0(void *a1, void *a2)
{
    struct s_14123eea0_32 *v1;
    struct s_14123eea0_33 *v2;
    uint32_t v3;
    bool v4;
    struct s_14123eea0_34 *v5;
    struct s_14123eea0_35 *v6;

    __chkstk();
    v1 = *(ptr_u *)a1;
    v2 = *(ptr_u *)a2;
    v3 = v1->f0x0_32;
    v4 = v3 != 0;
    if (v4) {
        if (v3 == 1 && v2->f0x0_32 == v3) {
            if ((uint32_t)sub_141243650(*(uint64_u *)v1->f0x8_64, *(uint64_u *)v2->f0x8_64) != 0) {
                return;
            }
            sub_141243650(*(uint64_u *)(v1->f0x8_64 + 8), *(uint64_u *)(v2->f0x8_64 + 8)); return;
        }
    } else if (v2->f0x0_32 == v3) {
        sub_141243650(v1->f0x8_64, v2->f0x8_64); return;
    }
    v5 = (struct s_14123eea0_34 *)v2->f0x8_64;
    v6 = (struct s_14123eea0_35 *)v1->f0x8_64;
    if (v4) {
        sub_141243650(v6->f0x0_64, v5);
        return;
    }
    sub_141243650(v6, v5->f0x0_64); return;
}
