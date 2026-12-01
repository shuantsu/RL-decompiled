/* sub_1413cef60 @ 0x1413cef60
 * 92 bytes, 6 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cef75 sub_1413cee70
 *   0x1413cef86 sub_1413caf30
 *   0x1413cefa3 sub_1413c5580
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413cef60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_1413cef60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_1413cef60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cef60_0) == 120, "");

struct s_1413cef60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413cef60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cef60_32) == 40, "");

struct s_1413cef60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cef60_33) == 28, "");

// 0x1413cef60 sub_1413cef60 (92 bytes)
// likely: that there is no result (heuristic)
void sub_1413cef60(struct s_1413cef60_0 *a1, void *a2)
{
    struct s_1413cef60_32 *v1;
    struct s_1413cef60_33 *v2, *v3;
    uint32_t v4;

    sub_1413cee70(a1, a2);
    v1 = (struct s_1413cef60_32 *)a1->f0x70_64;
    if (v1 == NULL) {
        v1 = (struct s_1413cef60_32 *)sub_1413caf30(a1);
        if (v1 == NULL) {
            return;
        }
    }
    v2 = *(ptr_u *)a2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    v3 = (struct s_1413cef60_33 *)v1->f0x20_64;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    v1->f0x20_64 = (uint64_t)v2;
    return;
}
