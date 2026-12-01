/* sub_1409cc060 @ 0x1409cc060
 * 174 bytes, 8 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409cc07c sub_1406cf7c0
 *   0x1409cc0b3 sub_1403ada40
 *   0x1409cc0e4 sub_1403b9410
 *   0x1409cc0f9 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: i64@rax sub_1409cc060(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409cc060_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409cc060_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cc060_1) == 136, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

// 0x1409cc060 sub_1409cc060 (174 bytes)
// likely: the result (heuristic)
void *sub_1409cc060(struct s_1403b9410_1 *a1, struct s_1409cc060_1 *a2)
{
    uint64_t v1;
    struct s_1409cc060_1 *v2;
    void *v3;

    if (a2 == NULL) {
        return NULL;
    }
    v1 = sub_1406cf7c0();
    v2 = a2;
    while ((uint64_t)v2 != v1) {
        v2 = (struct s_1409cc060_1 *)v2->f0x80_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    if ((uint64_t)a1 == 0xffffffffffffffff) {
        a1 = (struct s_1403b9410_1 *)sub_1403ada40();
    }
    v3 = (void *)sub_1403b9410(a2, a1, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    VCALL(v3, 79)(v3) /* likely */;
    return v3;
}
