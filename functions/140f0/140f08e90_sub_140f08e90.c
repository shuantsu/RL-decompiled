/* sub_140f08e90 @ 0x140f08e90
 * 319 bytes, 17 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f08ec6 memset (import)
 *   0x140f08edb sub_14039caf0
 *   0x140f08f50 RegGetValueW (import)
 *   0x140f08f62 wcslen (import)
 *   0x140f08f85 sub_140324c10
 *   0x140f08fa6 memcpy (import)
 *   0x140f08fb9 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e7dba0 u"replay_file_path"
 *   0x141e7dbd8 u"Software\\rlbotgui\\preferences"
 * globals:
 *   0x1423d20c8 g_1423d20c8 read 8
 * interface:
 *   signature: i64@rax sub_140f08e90(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f08e90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f08e90_1) == 16, "");

struct s_140f08e90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f08e90_32) == 116, "");

struct s_140f08e90_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f08e90_33) == 14, "");

// 0x140f08e90 sub_140f08e90 (319 bytes)
// likely: the result (heuristic)
struct s_140f08e90_1 *sub_140f08e90(uint64_t a1, struct s_140f08e90_1 *a2)
{
    struct s_140f08e90_33 *v1;
    int32_t v2, v4;
    uint64_t v3;
    uint32_t local_238;
    uint64_t local_230;
    uint16_t local_228;

    local_230 = (uint64_t)a2;
    memset(&local_228, 0, 520) /* likely */;
    if ((*(uint32_u *)(*(uint64_u *)&g_1423d20c8 + 112) & 0x100) != 0) {
        v1 = (struct s_140f08e90_33 *)sub_14039caf0();
        if (v1->f0x0_16 == 45) {
            if (v1->f0x2_16 == 114 && v1->f0x4_16 == 108 && v1->f0x6_16 == 98 && v1->f0x8_16 == 111 && v1->f0xa_16 == 116 && (v1->f0xc_16 & 0xffdf) == 0) {
                local_238 = 260;
                RegGetValueW(0xffffffff80000001, u"Software\\rlbotgui\\preferences", u"replay_file_path", 2, 0, &local_228, &local_238) /* likely */;
            }
        }
    }
    if (local_228 == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)(wcslen(&local_228) /* likely */ + 1);
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v2;
    a2->f0xc_32 = v2;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        a2->f0x0_64 = v3;
    }
    v4 = a2->f0x8_32;
    if (v4 != 0) {
        memcpy(v3, &local_228, (int64_t)v4 << 1) /* likely */;
    }
    return a2;
}
