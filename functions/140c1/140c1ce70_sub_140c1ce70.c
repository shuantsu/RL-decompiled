/* sub_140c1ce70 @ 0x140c1ce70
 * 456 bytes, 12 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1cf33 _time64 (import)
 *   0x140c1cf47 _gmtime64_s (import)
 *   0x140c1cf5f sub_1403963c0
 *   0x140c1cfbc sub_140324cb0
 *   0x140c1cfcb wcslen (import)
 *   0x140c1cfee sub_140324c10
 *   0x140c1d00e memcpy (import)
 *   0x140c1d020 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d784e8 u"Jan"
 *   0x141d784f0 u"Feb"
 *   0x141d784f8 u"Mar"
 *   0x141d78500 u"Apr"
 *   0x141d78508 u"May"
 *   0x141d78510 u"Jun"
 *   0x141d78518 u"Jul"
 *   0x141d78520 u"Aug"
 *   0x141d78528 u"Sep"
 *   0x141d78530 u"Oct"
 *   0x141d78538 u"Nov"
 *   0x141d78540 u"Dec"
 *   0x141d78550 u"Error encountered while attempting to evaluate HTTP expirati..."
 *   0x141d78600 u"%02d %3s %04d %02d:%02d:%02d GMT"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_140c1ce70(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c1ce70_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1ce70_1) == 16, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140c1ce70 sub_140c1ce70 (456 bytes)
// likely: the result (heuristic)
struct s_140c1ce70_1 *sub_140c1ce70(uint64_t a1, struct s_140c1ce70_1 *a2, int32_t a3)
{
    int32_t v1, v3;
    uint64_t v2;
    uint8_t local_1d8[64];
    uint64_t local_198;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint16_t local_f8;

    local_128 = (uint64_t)a2;
    local_188 = (uint64_t)u"Jan";
    local_180 = (uint64_t)u"Feb";
    local_178 = (uint64_t)u"Mar";
    local_170 = (uint64_t)u"Apr";
    local_168 = (uint64_t)u"May";
    local_160 = (uint64_t)u"Jun";
    local_158 = (uint64_t)u"Jul";
    local_150 = (uint64_t)u"Aug";
    local_148 = (uint64_t)u"Sep";
    local_140 = (uint64_t)u"Oct";
    local_138 = (uint64_t)u"Nov";
    local_130 = (uint64_t)u"Dec";
    _time64(&local_198) /* likely */;
    local_198 = local_198 + a3;
    if ((uint32_t)_gmtime64_s(&local_120, &local_198) /* likely */ == 0) {
        sub_140324cb0(&local_f8, u"%02d %3s %04d %02d:%02d:%02d GMT", local_114, *(uint64_u *)(local_1d8 + ((int64_t)(int32_t)local_110 << 3) + 80), local_10c + 1900, local_118, local_11c, local_120) /* likely */;
        if (local_f8 == 0) {
            v1 = 0;
        } else {
            v1 = (uint32_t)(wcslen(&local_f8) /* likely */ + 1);
        }
        a2->f0x0_64 = 0;
        a2->f0x8_32 = v1;
        a2->f0xc_32 = v1;
        if (v1 < 1) {
            v2 = 0;
        } else {
            v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
            a2->f0x0_64 = v2;
        }
        v3 = a2->f0x8_32;
        if (v3 != 0) {
            memcpy(v2, &local_f8, (int64_t)v3 << 1) /* likely */;
        }
    } else {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Error encountered while attempting to evaluate HTTP expiration: Invalid system time!!") /* likely */;
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0;
    }
    return a2;
}
