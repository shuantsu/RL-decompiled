/* sub_140e9e980 @ 0x140e9e980
 * 180 bytes, 13 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9e9ea realloc (import)
 *   0x140e9ea2e void std::_Xregex_error(enum std::regex_constants::error_type) (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e9e980(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e9e980_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9e980_0) == 16, "");

// 0x140e9e980 sub_140e9e980 (180 bytes)
// likely: that there is no result (heuristic)
void sub_140e9e980(struct s_140e9e980_0 *a1, void *a2, void *a3)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v5;
    uint64_t v6;

    if (a2 == a3) {
        return;
    }
    do {
        v1 = *(uint8_t *)a2;
        a2 = a2 + 1;
        v2 = a1->f0x0_32;
        if (v2 > a1->f0x4_32) goto continue_b8;
        v3 = v2 >> 1;
        v4 = v3 > 16 ? v3 : 16;
        if (~v4 > v2) {
            v5 = v2 + v4;
        } else {
            v5 = 0xffffffff;
        }
        if (v5 != v2) {
            v6 = realloc(a1->f0x8_64, v5) /* likely */;
            if (v6 != 0) {
                a1->f0x8_64 = v6;
                a1->f0x0_32 = v5;
                goto continue_b8;
            }
        }
        std__Xregex_error(9) /* likely */;
        __trap("bp");
    continue_b8:
        *(uint8_t *)(a1->f0x4_32 + a1->f0x8_64) = v1;
        a1->f0x4_32 = a1->f0x4_32 + 1;
    } while (a2 != a3);
    return;
}
