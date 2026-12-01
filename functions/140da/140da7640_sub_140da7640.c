/* sub_140da7640 @ 0x140da7640
 * 140 bytes, 14 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da7659 sub_140da6040
 *   0x140da76a5 (indirect)
 *   0x140da76bc void AK::SoundEngine::StopAll(uint64_t)
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142510000 g_142510000 read 1
 * interface:
 *   signature: void sub_140da7640(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140da7640_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140da7640_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da7640_0) == 152, "");

struct s_140da7640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140da7640_33 * */
    uint8_t _pad_0x58[536];
    uint32_t f0x270_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da7640_32) == 628, "");

struct s_140da7640_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140da7640_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da7640_33) == 136, "");

struct s_140da7640_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da7640_34) == 1888, "");

// 0x140da7640 sub_140da7640 (140 bytes)
// likely: that there is no result (heuristic)
void sub_140da7640(struct s_140da7640_0 *a1)
{
    struct s_140da7640_32 *v1;
    uint64_t v2;
    struct s_140da7640_33 *v3;
    struct s_140da7640_34 *v4;
    void *v5;

    v1 = (struct s_140da7640_32 *)a1->f0x90_64;
    if (v1 != NULL) {
        v2 = sub_140da6040();
        if (v2 == 0) {
            v1->f0x270_32 = v1->f0x270_32 & 0xfffffffb;
        } else {
            v3 = (struct s_140da7640_33 *)v1->f0x50_64;
            if (v3 != NULL) {
                while ((uint64_t)v3 != v2) {
                    v3 = (struct s_140da7640_33 *)v3->f0x80_64;
                    if (v3 == NULL) goto L_b8;
                }
                v1->f0x270_32 = v1->f0x270_32 & 0xfffffffb;
            }
        }
    }
L_b8:
    v4 = *(ptr_u *)&g_1424fb810;
    if (v4 == NULL) {
        return;
    }
    v5 = (void *)v4->f0x758_64;
    if (v5 != NULL) {
        if (VCALL(v5, 86)(v5) /* likely */ != 0 && *(uint8_t *)&g_142510000 != 0) {
            AK__SoundEngine__StopAll(a1);
        }
    }
    return;
}
