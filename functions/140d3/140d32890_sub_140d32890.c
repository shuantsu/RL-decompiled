/* sub_140d32890 @ 0x140d32890
 * 601 bytes, 21 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d32916 (indirect)
 *   0x140d32975 sub_140d54f00
 *   0x140d3299c lstrlenA (import)
 *   0x140d329cf sub_14038f5c0
 *   0x140d329ea MultiByteToWideChar (import)
 *   0x140d32a12 wcslen (import)
 *   0x140d32a3e sub_140324c10
 *   0x140d32a5c memcpy (import)
 *   0x140d32a7c sub_14038f780
 *   0x140d32a90 sub_140d29360
 *   0x140d32aa1 sub_140324820
 *   0x140d32ab4 sub_140324820
 *   0x140d32ac9 __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e14b38 "%u.%u.%u.%u:%i"
 * globals:
 *   0x14250dd38 g_14250dd38 read 8
 *   0x14250e460 g_14250e460 addr|indexed
 *   0x14250e560 g_14250e560 read|write 4
 * interface:
 *   signature: i32@rax sub_140d32890(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d32890_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d32890_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d32890_2) == 64, "");

struct s_140d32890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1056];
    uint64_t f0x420_64; /* struct s_140d29360_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d32890_0) == 1064, "");

struct s_140d29360_0; /* likely: accessed elsewhere (types.h) */

// 0x140d32890 sub_140d32890 (601 bytes)
// likely: the result (heuristic)
int32_t sub_140d32890(struct s_140d32890_0 *a1, uint64_t a2, struct s_140d32890_2 *a3)
{
    void *v1;
    uint32_t v2, v5, v6;
    int32_t v3;
    uint64_t v4, v7, v8, v9, v10, v11, v12, v13;
    uint8_t local_188[4];
    uint32_t local_184;
    uint8_t local_180[4];
    uint16_t local_17c;
    uint32_t local_178;
    uint8_t local_174[4];
    uint64_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint64_t local_160;
    uint8_t local_158[256];
    uint64_t local_58;

    local_160 = (uint64_t)a3;
    *(uint8_t *)&local_188[3] = 0;
    *(uint32_u *)local_188 = (*(uint32_u *)local_188 & 0xff252950) | 0x252950;
    local_184 = 0;
    local_178 = 0;
    *(uint32_u *)local_174 = *(uint32_u *)local_174 & 0xff0fffff;
    *(uint8_t *)&local_174[3] = 0;
    *(uint32_u *)local_174 = *(uint32_u *)local_174 & 0xfff00000;
    v1 = *(ptr_u *)&g_14250dd38;
    VCALL(v1, 8)(v1, a3->f0x0_64, local_188) /* likely */;
    v2 = *(uint32_u *)local_180;
    sub_140d54f00(g_14250e460 + ((int64_t)*(int32_u *)&g_14250e560 << 6), 64, "%u.%u.%u.%u:%i", v2 >> 24, (uint8_t)(v2 >> 16), (uint8_t)(v2 >> 8), *(uint8_t *)local_180, local_17c) /* likely */;
    v3 = *(uint32_u *)&g_14250e560;
    *(uint32_u *)&g_14250e560 = (uint32_t)(v3 + 1) & 3;
    v4 = ((int64_t)v3 << 6) + (uint64_t)g_14250e460;
    v5 = (uint32_t)lstrlenA(v4) /* likely */;
    v6 = v5 + 1;
    if (v6 < 129) {
        v7 = (uint64_t)local_158;
    } else {
        v7 = sub_14038f5c0(mulhi_u64((uint64_t)v6 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v6 << 2) /* likely */;
    }
    MultiByteToWideChar(0, 0, v4, v5, v7, v6) /* likely */;
    *(uint16_u *)(v7 + ((uint64_t)v5 << 1)) = 0;
    local_58 = v7;
    if (v7 == 0 || *(uint16_u *)v7 == 0) {
        v8 = 0;
    } else {
        v8 = (uint32_t)(wcslen(v7) /* likely */ + 1);
    }
    local_170 = 0;
    local_168 = v8;
    local_164 = v8;
    if ((int32_t)v8 < 1) {
        v9 = 0;
        v10 = v7;
    } else {
        v9 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
        local_170 = v9;
        v10 = local_58;
    }
    if ((uint32_t)v8 != 0) {
        memcpy(v9, v7, (int64_t)(int32_t)v8 << 1) /* likely */;
        v10 = local_58;
    }
    if (v10 != 0) {
        *(uint16_u *)v10 = 0;
        if (local_58 != (uint64_t)local_158) {
            sub_14038f780();
        }
    }
    v11 = sub_140d29360(a1->f0x420_64, &local_170, 0);
    v12 = local_170;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    a3->f0x38_64 = 0;
    v13 = a3->f0x30_64;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        a3->f0x30_64 = 0;
    }
    return v11;
}
