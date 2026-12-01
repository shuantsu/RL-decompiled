/* sub_141686580 @ 0x141686580
 * 98 bytes, 6 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141686591 sub_1413cda30
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141686580(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141686580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* struct s_1413cda30_0 * */
    uint64_t f0x40_64; /* struct s_1413cda30_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141686580_0) == 72, "");

struct s_1413cda30_1; /* likely: accessed elsewhere (types.h) */

struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct s_141686580_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[98];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141686580_32) == 108, "");

// 0x141686580 sub_141686580 (98 bytes)
// likely: that there is no result (heuristic)
void sub_141686580(struct s_141686580_0 *a1)
{
    struct s_141686580_32 *v1, *v2;
    uint64_t v3;
    void *v4;

    v1 = (struct s_141686580_32 *)sub_1413cda30(a1->f0x38_64, a1->f0x40_64);
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint8_t)(v1->f0x6a_16 >> 10) & 1) != 0 ? v1 : NULL;
    if (v2 != NULL) {
        v3 = a1->f0x30_64;
        v4 = (void *)v2->f0x0_64;
        if (v3 == 0) {
            VTCALL(v4, 119)(v2, (void *)a1 + 16) /* likely */; return;
        }
        VTCALL(v4, 120)(v2, v3) /* likely */; return;
    }
    return;
}
