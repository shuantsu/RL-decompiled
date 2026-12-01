/* sub_140d2b8b0 @ 0x140d2b8b0
 * 496 bytes, 15 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2b8f2 (indirect)
 *   0x140d2b900 sub_14038eaa0
 *   0x140d2b914 sub_1402e3790
 *   0x140d2b93e sub_14038f780
 *   0x140d2b950 (indirect)
 *   0x140d2b9bb sub_140324c10
 *   0x140d2b9de memcpy (import)
 *   0x140d2b9f0 (indirect)
 *   0x140d2ba4d (indirect)
 *   0x140d2ba83 __security_check_cookie
 * structure: 6 ifs, 1 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e0eed4 "status"
 * globals:
 *   0x141e02ba4 g_141e02ba4 addr|arg
 *   0x14250dd38 g_14250dd38 read 8
 *   0x14250dda8 g_14250dda8 read 4
 * interface:
 *   signature: i32@rax sub_140d2b8b0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d2b8b0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[120];
            uint64_t f0x78_64;
            uint8_t _pad_0x80[120];
            uint64_t f0xf8_64;
            uint32_t f0x100_32;
            uint8_t _pad_0x104[4];
            uint8_t f0x108_8;
            uint8_t _pad_0x109[3];
            uint32_t f0x10c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[256];
            uint64_t f0x100_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2b8b0_1) == 272, "");

struct s_140d2b8b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2b8b0_32) == 264, "");

// 0x140d2b8b0 sub_140d2b8b0 (496 bytes)
// likely: the result (heuristic)
int32_t sub_140d2b8b0(uint64_t a1, struct s_140d2b8b0_1 *a2)
{
    uint64_t v1, v6, v7, v10;
    void *v2, *v3, *v4, *v9, *v11;
    uint32_t v5, v12;
    int32_t v8;
    uint8_t local_158[4];
    uint32_t local_154;
    uint32_t local_148;
    uint8_t local_144[4];
    uint8_t local_138[256];
    uint64_t local_38;

    v1 = a2->f0x78_64;
    v2 = *(ptr_u *)&g_14250dd38;
    sub_1402e3790((void *)a2 + 248, *(uint64_u *)(sub_14038eaa0(local_138, VCALL(v2, 45)(v2, v1, "status") /* likely */) + 256));
    v3 = (void *)local_38;
    if (v3 != NULL) {
        *(uint16_u *)v3 = 0;
        if (local_38 != (uint64_t)local_138) {
            sub_14038f780();
        }
    }
    v4 = *(ptr_u *)&g_14250dd38;
    v5 = (uint32_t)VCALL(v4, 6)(v4, v1) /* likely */;
    if (v5 <= 6) {
        switch ((int64_t)(int32_t)v5) {
        case 0:
            break;
        case 1: case 5: case 6:
            a2->f0x108_8 = 1;
            goto L_b14;
        case 2:
            a2->f0x108_8 = 3;
            goto L_b14;
        case 3: case 4:
            a2->f0x108_8 = 2;
            goto L_b14;
        default:
            __unreachable();
        }
    }
    a2->f0x108_8 = 0;
    v6 = a2->f0xf8_64;
    if (v6 != (uint64_t)&g_141e02ba4) {
        a2->f0x100_64 = 0;
        if (v6 != 0) {
            v7 = sub_140324c10(v6, 0, 8) /* likely */;
            a2->f0xf8_64 = v7;
        } else {
            v7 = 0;
        }
        v8 = a2->f0x100_32;
        if (v8 != 0) {
            memcpy(v7, &g_141e02ba4, (int64_t)v8 << 1) /* likely */;
        }
    }
L_b14:
    v9 = *(ptr_u *)&g_14250dd38;
    v10 = VCALL(v9, 6)(v9, v1) /* likely */;
    a2->f0x10c_32 = a2->f0x10c_32 & 0xfffffffe;
    a2->f0x10c_32 = a2->f0x10c_32 | ((int32_t)v10 > 0);
    *(uint8_t *)&local_158[3] = 0;
    *(uint32_u *)local_158 = (*(uint32_u *)local_158 & 0xff252950) | 0x252950;
    local_154 = 0;
    local_148 = 0;
    *(uint32_u *)local_144 = *(uint32_u *)local_144 & 0xff0fffff;
    *(uint8_t *)&local_144[3] = 0;
    *(uint32_u *)local_144 = *(uint32_u *)local_144 & 0xfff00000;
    v11 = *(ptr_u *)&g_14250dd38;
    VCALL(v11, 8)(v11, v1, local_158) /* likely */;
    v12 = a2->f0x10c_32 & 0xfffffffb;
    a2->f0x10c_32 = ((*(uint32_u *)local_158 & 0xffffff) == *(uint32_u *)&g_14250dda8 ? (uint32_t)4 : 0) | v12;
    return v12;
}
