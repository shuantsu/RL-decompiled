/* sub_140312940 @ 0x140312940
 * 367 bytes, 18 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140312980 strlen (import)
 *   0x1403129a7 sub_140ddc960
 *   0x1403129c2 (indirect)
 *   0x1403129da lstrlenA (import)
 *   0x140312a0f sub_14038f5c0
 *   0x140312a2a MultiByteToWideChar (import)
 *   0x140312a57 memcpy (import)
 *   0x140312a7f sub_14038f780
 *   0x140312a93 __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b8e90 g_1423b8e90 read 8
 * interface:
 *   signature: i64@rax sub_140312940(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140312940_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140312940_0) == 16, "");

// 0x140312940 sub_140312940 (367 bytes)
// likely: the result (heuristic)
struct s_140312940_0 *sub_140312940(struct s_140312940_0 *a1, void *a2)
{
    bool v1;
    uint64_t v2, v4;
    void *v3, *v7;
    uint32_t v5, v6;
    uint64_t local_158;
    uint8_t local_148[256];
    uint64_t local_48;

    local_158 = (uint64_t)a1;
    v1 = a2 == NULL;
    if (v1 || *(uint8_t *)a2 == 0) {
        v2 = 0;
    } else {
        v2 = strlen(a2) /* likely */ + 1;
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = v2;
    a1->f0xc_32 = v2;
    if ((int32_t)v2 >= 1) {
        v3 = *(ptr_u *)&g_1423b8e90;
        if (v3 == NULL) {
            sub_140ddc960();
            v3 = *(ptr_u *)&g_1423b8e90;
        }
        a1->f0x0_64 = VCALL(v3, 3)(v3, 0, (uint32_t)(v2 << 1), 8) /* likely */;
    }
    if (a1->f0x8_32 == 0) {
        return a1;
    }
    if (v1) {
        local_48 = 0;
        v4 = 0;
    } else {
        v5 = (uint32_t)lstrlenA(a2) /* likely */;
        v6 = v5 + 1;
        if (v6 < 129) {
            v4 = (uint64_t)local_148;
        } else {
            v4 = sub_14038f5c0(mulhi_u64((uint64_t)v6 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v6 << 2) /* likely */;
        }
        MultiByteToWideChar(0, 0, a2, v5, v4, v6) /* likely */;
        *(uint16_u *)(v4 + ((uint64_t)v5 << 1)) = 0;
        local_48 = v4;
    }
    memcpy(a1->f0x0_64, v4, (int64_t)(int32_t)a1->f0x8_32 << 1) /* likely */;
    v7 = (void *)local_48;
    if (v7 != NULL) {
        *(uint16_u *)v7 = 0;
        if (local_48 != (uint64_t)local_148) {
            sub_14038f780();
        }
    }
    return a1;
}
