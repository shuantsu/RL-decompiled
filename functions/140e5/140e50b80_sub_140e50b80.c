/* sub_140e50b80 @ 0x140e50b80
 * 418 bytes, 16 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e50c08 lstrlenA (import)
 *   0x140e50c3b sub_14038f5c0
 *   0x140e50c5b MultiByteToWideChar (import)
 *   0x140e50c7f wcslen (import)
 *   0x140e50ca6 sub_140324c10
 *   0x140e50cca memcpy (import)
 *   0x140e50cf2 sub_14038f780
 *   0x140e50d05 __security_check_cookie
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141e4f8d0 g_141e4f8d0 read|addr|arg|indexed 1
 *   0x141e4f910 g_141e4f910 read|addr|arg|indexed 1
 * interface:
 *   signature: i64@rax sub_140e50b80(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e50b80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e50b80_0) == 16, "");

// 0x140e50b80 sub_140e50b80 (418 bytes)
// likely: the result (heuristic)
struct s_140e50b80_0 *sub_140e50b80(struct s_140e50b80_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6, v8, v9;
    int32_t v3, v7, v10;
    uint8_t local_1c8[56];
    uint64_t local_190;
    uint8_t local_188[256];
    uint64_t local_88;
    uint8_t local_78[80];

    local_190 = (uint64_t)a1;
    v1 = 0;
    v2 = 0;
    do {
        *(uint8_t *)(local_1c8 + v2 + 336) = *(uint8_t *)(g_141e4f910 + (v1 & 3)) ^ *(uint8_t *)(g_141e4f8d0 + v2);
        v3 = v1 + 1;
        v1 = v3;
        v2 = v2 + 1;
    } while (v2 != 64);
    *(uint8_t *)(local_1c8 + v3 + 336) = 0;
    v4 = (uint32_t)lstrlenA(local_78, (uint32_t)v3, g_141e4f8d0, g_141e4f910) /* likely */;
    v5 = v4 + 1;
    if (v5 < 129) {
        v6 = (uint64_t)local_188;
    } else {
        v6 = sub_14038f5c0(mulhi_u64((uint64_t)v5 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v5 << 2) /* likely */;
    }
    MultiByteToWideChar(0, 0, local_78, v4, v6, v5) /* likely */;
    *(uint16_u *)(v6 + ((uint64_t)v4 << 1)) = 0;
    local_88 = v6;
    if (v6 == 0 || *(uint16_u *)v6 == 0) {
        v7 = 0;
    } else {
        v7 = (uint32_t)(wcslen(v6) /* likely */ + 1);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = v7;
    a1->f0xc_32 = v7;
    if (v7 < 1) {
        v8 = 0;
        v9 = v6;
    } else {
        v8 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
        a1->f0x0_64 = v8;
        v9 = local_88;
    }
    v10 = a1->f0x8_32;
    if (v10 != 0) {
        memcpy(v8, v6, (int64_t)v10 << 1) /* likely */;
        v9 = local_88;
    }
    if (v9 != 0) {
        *(uint16_u *)v9 = 0;
        if (local_88 != (uint64_t)local_188) {
            sub_14038f780();
        }
    }
    return a1;
}
