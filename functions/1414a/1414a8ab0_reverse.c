/* reverse @ 0x1414a8ab0
 * name: reverse (registration table, likely)
 * registered (likely) as "reverse" in the table at 0x1420181e0 (13 entries)
 * 158 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a8ac5 (indirect)
 * tail calls:
 *   sub_141522040
 *   sub_14150d4a0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201903c "Array"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void reverse(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a8ab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_14150d4a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a8ab0_0) == 56, "");

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

struct s_14150d4a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414a8ab0 reverse (158 bytes)
// likely: that there is no result (heuristic)
void reverse(struct s_1414a8ab0_0 *a1)
{
    void *v1, *v2, *v3, *v7, *v8, *v10;
    int32_t v4;
    int64_t v5, v6;
    uint64_t v9;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Array") /* likely */; return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 7) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Array") /* likely */; return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (void *)(v2 == NULL ? 0 : (uint64_t)v2 - 32);
    v4 = *(uint32_u *)(v3 + 120) - 1;
    *(uint8_t *)(v3 + 148) = 0;
    if (v4 >= 1) {
        v5 = 0;
        v6 = v4;
        do {
            v7 = *(ptr_u *)(v3 + 112);
            v8 = v7 + (v5 << 3);
            v9 = *(uint64_u *)v8;
            v5 = v5 + 1;
            v10 = v7 + (v6 << 3);
            v6 = v6 - 1;
            *(uint64_u *)v8 = *(uint64_u *)v10;
            *(uint64_u *)v10 = v9;
        } while (v5 < v6);
    }
    sub_141522040(a1->f0x8_64, v3); return;
}
