/* sub_140d50480 @ 0x140d50480
 * 386 bytes, 22 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f3500
 * calls:
 *   0x140d504d8 memcpy (import)
 *   0x140d50508 (indirect)
 *   0x140d50513 sub_14038eaa0
 *   0x140d5052f wcslen (import)
 *   0x140d5055b sub_140324c10
 *   0x140d50578 memcpy (import)
 *   0x140d50590 sub_140324820
 *   0x140d505a9 sub_140324820
 *   0x140d505d2 sub_14038f780
 *   0x140d505e5 __security_check_cookie
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14250dd18 g_14250dd18 read 4
 *   0x14250dd38 g_14250dd38 read 8
 * interface:
 *   signature: i64@rax sub_140d50480(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d50480_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140d50480_1) == 16, "");

struct s_140d50480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d50480_32) == 264, "");

// 0x140d50480 sub_140d50480 (386 bytes)
// likely: the result (heuristic)
struct s_140d50480_1 *sub_140d50480(uint64_t a1, struct s_140d50480_1 *a2, void *a3)
{
    void *v1, *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t local_158;
    uint64_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint64_t local_140;
    uint8_t local_138[256];
    uint64_t local_38;

    local_140 = (uint64_t)a2;
    local_158 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_158 = 1;
    if (*(uint32_u *)&g_14250dd18 == 0) {
        return a2;
    }
    v1 = *(ptr_u *)&g_14250dd38;
    if (v1 == NULL) {
        return a2;
    }
    v2 = *(ptr_u *)(sub_14038eaa0(local_138, VCALL(v1, 7)(v1, *(uint64_u *)a3) /* likely */) + 256);
    if (v2 == NULL || *(uint16_u *)v2 == 0) {
        v3 = 0;
    } else {
        v3 = (uint32_t)(wcslen(v2) /* likely */ + 1);
    }
    local_150 = 0;
    local_148 = v3;
    local_144 = v3;
    if ((int32_t)v3 < 1) {
        v4 = 0;
    } else {
        v4 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
        local_150 = v4;
    }
    if ((uint32_t)v3 != 0) {
        memcpy(v4, v2, (int64_t)(int32_t)v3 << 1) /* likely */;
    }
    if ((void *)a2 != &local_150) {
        v5 = a2->f0x0_64;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
        a2->f0x0_64 = v4;
        a2->f0x8_32 = v3;
        a2->f0xc_32 = v3;
        v4 = 0;
    }
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    v6 = (void *)local_38;
    if (v6 != NULL) {
        *(uint16_u *)v6 = 0;
        if (local_38 != (uint64_t)local_138) {
            sub_14038f780();
        }
    }
    return a2;
}
