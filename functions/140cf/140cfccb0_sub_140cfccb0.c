/* sub_140cfccb0 @ 0x140cfccb0
 * 212 bytes, 11 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cfccf6 (indirect)
 *   0x140cfcd1a sub_1403963c0
 *   0x140cfcd49 (indirect)
 *   0x140cfcd73 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e009a0 u"UGFxMoviePlayer::GetElementFloat(): value is not a float. Re..."
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_140cfccb0(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cfccb0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140cfccb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfccb0_0) == 136, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140cfccb0 sub_140cfccb0 (212 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_140cfccb0(struct s_140cfccb0_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v5;
    uint32_t v2;
    uint8_t v3;
    uint8_t local_48[16];
    uint64_t local_38;
    uint8_t local_30[4];
    uint64_t local_28;

    if ((uint8_t)(a1->f0x78_32 & 0x8f) != 9) {
        return;
    }
    local_38 = 0;
    *(uint32_u *)local_30 = 133;
    local_28 = 0;
    v1 = (void *)a1->f0x70_64;
    if ((uint8_t)VCALL(v1, 12)(v1, a1->f0x80_64, a2, local_48) /* likely */ != 0) {
        v2 = *(uint32_u *)local_30;
        if ((uint8_t)(v2 & 0x8f) == 5) {
            v3 = v2;
        } else {
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UGFxMoviePlayer::GetElementFloat(): value is not a float. Returning 0.") /* likely */;
            v3 = *(uint32_u *)local_30;
        }
        if ((v3 & 0x40) != 0) {
            v4 = (void *)local_38;
            VCALL(v4, 2)(v4, local_48, local_28) /* likely */;
        }
        return;
    }
    if ((*(uint8_t *)local_30 & 0x40) != 0) {
        v5 = (void *)local_38;
        VCALL(v5, 2)(v5, local_48, local_28) /* likely */;
    }
    return;
}
