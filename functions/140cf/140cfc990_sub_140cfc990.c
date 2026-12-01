/* sub_140cfc990 @ 0x140cfc990
 * 192 bytes, 11 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cfc9d3 (indirect)
 *   0x140cfc9f4 sub_1403963c0
 *   0x140cfca1f (indirect)
 *   0x140cfca44 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e00900 u"UGFxMoviePlayer::GetElementBool(): value is not a bool. Retu..."
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i32@rax sub_140cfc990(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cfc990_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140cfc990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfc990_0) == 136, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140cfc990 sub_140cfc990 (192 bytes)
// likely: the result; parameter a2 (heuristic)
int32_t sub_140cfc990(struct s_140cfc990_0 *a1, uint32_t a2)
{
    void *v1, *v5, *v6;
    uint32_t v2, v4;
    uint8_t v3;
    uint8_t local_38[16];
    uint64_t local_28;
    uint8_t local_20[4];
    uint8_t local_18[8];

    if ((uint8_t)(a1->f0x78_32 & 0x8f) != 9) {
        return 0;
    }
    local_28 = 0;
    *(uint32_u *)local_20 = 130;
    *(uint64_u *)local_18 = 0;
    v1 = (void *)a1->f0x70_64;
    if ((uint8_t)VCALL(v1, 12)(v1, a1->f0x80_64, a2, local_38) /* likely */ != 0) {
        v2 = *(uint32_u *)local_20;
        if (((uint8_t)v2 & 0x8f) == 2) {
            v3 = v2;
            v4 = *(uint8_t *)local_18;
        } else {
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UGFxMoviePlayer::GetElementBool(): value is not a bool. Returning FALSE.") /* likely */;
            v3 = *(uint32_u *)local_20;
            v4 = 0;
        }
        if ((v3 & 0x40) != 0) {
            v5 = (void *)local_28;
            VCALL(v5, 2)(v5, local_38, *(uint64_u *)local_18) /* likely */;
        }
        return v4;
    }
    if ((*(uint8_t *)local_20 & 0x40) != 0) {
        v6 = (void *)local_28;
        VCALL(v6, 2)(v6, local_38, *(uint64_u *)local_18) /* likely */;
    }
    return 0;
}
