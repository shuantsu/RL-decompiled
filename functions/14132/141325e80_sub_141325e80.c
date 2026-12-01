/* sub_141325e80 @ 0x141325e80
 * 373 bytes, 15 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141325e8d __chkstk
 *   0x141325ed2 sub_141215d50
 *   0x141325f1f memset (import)
 *   0x141325f38 sub_141215d50
 *   0x141325f4e sub_141215c30
 *   0x141325f6a sub_141215c30
 *   0x141325f80 ecdsa_setup_md
 *   0x141325f93 sub_141215d50
 *   0x141325fa5 sub_141215960
 *   0x141325fdd __security_check_cookie
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5a29c "digest"
 *   0x141f5aa10 "properties"
 *   0x141ff44d0 "digest-size"
 * interface:
 *   signature: i32@rax sub_141325e80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141325e80_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141325e80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[275];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141325e80_0) == 360, "");

struct s_141215c30_0; /* likely: accessed elsewhere (types.h) */

struct s_141215ab0_0; /* likely: accessed elsewhere (types.h) */

// 0x141325e80 sub_141325e80 (373 bytes)
// likely: the result (heuristic)
int32_t sub_141325e80(struct s_141325e80_0 *a1, void *a2)
{
    struct s_141215c30_0 *v1;
    struct s_141215c30_0 *v2;
    struct s_141215ab0_0 *v3;
    uint64_t v4;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint16_t local_130;
    uint8_t local_128[256];

    __chkstk();
    local_178 = 0;
    if (a1 == NULL) {
        return 0;
    }
    if (a2 == NULL) {
        return 1;
    }
    v1 = (struct s_141215c30_0 *)sub_141215d50(a2, "digest");
    if (v1 != NULL) {
        local_160 = 0;
        local_158 = 0;
        local_150 = 0;
        local_148 = 0;
        local_140 = 0;
        local_138 = 0;
        local_130 = 0;
        local_170 = (uint64_t)&local_160;
        memset(local_128, 0, 256) /* likely */;
        local_168 = (uint64_t)local_128;
        v2 = (struct s_141215c30_0 *)sub_141215d50(a2, "properties");
        if ((uint32_t)sub_141215c30(v1, &local_170, 50) == 0) {
            return 0;
        }
        if (v2 != NULL) {
            if ((uint32_t)sub_141215c30(v2, &local_168, 256) == 0) {
                return 0;
            }
        }
        if ((uint32_t)ecdsa_setup_md(a1, &local_160, local_128) == 0) {
            return 0;
        }
    }
    v3 = (struct s_141215ab0_0 *)sub_141215d50(a2, "digest-size");
    if (v3 == NULL) {
        return 1;
    }
    if ((uint32_t)sub_141215960(v3, &local_178) == 0) {
        return 0;
    }
    v4 = local_178;
    if ((a1->f0x4c_8 & 1) != 0 || v4 == a1->f0x160_64) {
        a1->f0x160_64 = v4;
        return 1;
    }
    return 0;
}
