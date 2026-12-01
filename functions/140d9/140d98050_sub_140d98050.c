/* sub_140d98050 @ 0x140d98050
 * 584 bytes, 24 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9809a TryEnterCriticalSection (import)
 *   0x140d980ab EnterCriticalSection (import)
 *   0x140d980d2 sub_1402d7bd0
 *   0x140d980f9 sub_140324c10
 *   0x140d9813c strlen (import)
 *   0x140d98169 sub_140324c10
 *   0x140d98186 lstrlenA (import)
 *   0x140d981bb sub_14038f5c0
 *   0x140d981d6 MultiByteToWideChar (import)
 *   0x140d98204 memcpy (import)
 *   0x140d9822b sub_14038f780
 *   0x140d98239 sub_1402d3fe0
 *   0x140d98247 sub_140324820
 *   0x140d98261 LeaveCriticalSection (import)
 *   0x140d98272 __security_check_cookie
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142383d60 g_142383d60 stored
 *   0x142383d68 g_142383d68 arg
 * interface:
 *   signature: void sub_140d98050(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d98050_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d98050_32 * */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d98050_1) == 72, "");

struct s_140d98050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64; /* pointer */
    uint32_t f0x188_32;
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d98050_32) == 400, "");

// 0x140d98050 sub_140d98050 (584 bytes)
// likely: that there is no result (heuristic)
void sub_140d98050(uint64_t a1, struct s_140d98050_1 *a2)
{
    struct s_140d98050_32 *v1;
    int32_t v2, v3, v4;
    uint64_t v5, v6, v7, v8, v12, v13, v14;
    void *v9, *v10, *v17;
    bool v11;
    uint32_t v15, v16;
    uint64_t local_168;
    uint32_t local_160;
    uint32_t local_15c;
    uint64_t local_158;
    uint8_t local_148[256];
    uint64_t local_48;

    v1 = (struct s_140d98050_32 *)a2->f0x0_64;
    local_158 = (uint64_t)&g_142383d60;
    if ((uint32_t)TryEnterCriticalSection(&g_142383d68) /* likely */ == 0) {
        EnterCriticalSection(&g_142383d68) /* likely */;
    }
    v2 = v1->f0x188_32;
    v3 = v2 + 1;
    v1->f0x188_32 = v3;
    v4 = v1->f0x18c_32;
    if (v3 > v4) {
        v5 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 24);
        v1->f0x18c_32 = v5;
        v6 = v1->f0x180_64;
        if (v6 != 0 || (int32_t)v5 >= 1) {
            v1->f0x180_64 = sub_140324c10(v6, (uint32_t)(v5 * 3) << 3, 8) /* likely */;
        }
    }
    v7 = (int64_t)v2 * 24;
    v8 = v1->f0x180_64 + v7;
    *(uint128_u *)v8 = 0;
    *(uint64_u *)(v8 + 16) = 0;
    v9 = (void *)(v1->f0x180_64 + v7);
    v10 = (void *)a2->f0x40_64;
    v11 = v10 == NULL;
    if (v11 || *(uint8_t *)v10 == 0) {
        v12 = 0;
    } else {
        v12 = strlen(v10, 0) /* likely */ + 1;
    }
    local_168 = 0;
    local_160 = v12;
    local_15c = v12;
    if ((int32_t)v12 < 1) {
        v13 = 0;
    } else {
        v13 = sub_140324c10(0, (uint32_t)(v12 << 1), 8) /* likely */;
        local_168 = v13;
    }
    if ((uint32_t)v12 != 0) {
        if (v11) {
            local_48 = 0;
            v14 = 0;
        } else {
            v15 = (uint32_t)lstrlenA(v10) /* likely */;
            v16 = v15 + 1;
            if (v16 < 129) {
                v14 = (uint64_t)local_148;
            } else {
                v14 = sub_14038f5c0(mulhi_u64((uint64_t)v16 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v16 << 2) /* likely */;
            }
            MultiByteToWideChar(0, 0, v10, v15, v14, v16) /* likely */;
            *(uint16_u *)(v14 + ((uint64_t)v15 << 1)) = 0;
            local_48 = v14;
        }
        memcpy(v13, v14, (int64_t)(int32_t)v12 << 1) /* likely */;
        v17 = (void *)local_48;
        if (v17 != NULL) {
            *(uint16_u *)v17 = 0;
            if (local_48 != (uint64_t)local_148) {
                sub_14038f780();
            }
        }
    }
    sub_1402d3fe0(v9, &local_168);
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    *(uint8_t *)(v9 + 16) = a2->f0x38_32 != 1;
    LeaveCriticalSection(&g_142383d68) /* likely */;
    return;
}
