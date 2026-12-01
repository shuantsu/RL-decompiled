/* sub_1402d81e0 @ 0x1402d81e0
 * 427 bytes, 20 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d822b sub_1402d7d70
 *   0x1402d8262 sub_140324c10
 *   0x1402d82ab sub_14038f5c0
 *   0x1402d82c7 MultiByteToWideChar (import)
 *   0x1402d82f0 sub_140324e20
 *   0x1402d8319 sub_14038f780
 *   0x1402d8331 sub_140324820
 *   0x1402d834c sub_140324820
 *   0x1402d835a sub_140324820
 *   0x1402d836b __security_check_cookie
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1402d81e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r15, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d81e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d81e0_1) == 16, "");

// 0x1402d81e0 sub_1402d81e0 (427 bytes)
// likely: that there is no result (heuristic)
void sub_1402d81e0(void *a1, struct s_1402d81e0_1 *a2)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5, v6, v8;
    void *v7;
    uint64_t local_198;
    uint8_t local_190[8];
    uint64_t local_188;
    uint32_t local_180;
    uint32_t local_17c;
    uint128_t local_168;
    uint8_t local_158[256];
    uint64_t local_58;

    local_198 = 0;
    *(uint64_u *)local_190 = 0;
    local_168 = *(uint128_u *)a1;
    sub_1402d7d70(&local_168, &local_198);
    v1 = *(uint32_u *)local_190;
    v2 = v1 + 1;
    v3 = v1 == 0 ? 0 : v2;
    local_188 = 0;
    local_180 = v3;
    local_17c = v3;
    if ((int32_t)v3 < 1) {
        v4 = 0;
    } else {
        v4 = sub_140324c10(0, v3 << 1, 8) /* likely */;
        local_188 = v4;
    }
    v5 = local_198;
    if (v3 != 0) {
        if (v5 == 0) {
            local_58 = 0;
            v6 = 0;
        } else {
            if (v2 < 129) {
                v6 = (uint64_t)local_158;
            } else {
                v6 = sub_14038f5c0(mulhi_u64((uint64_t)v2 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v2 << 2) /* likely */;
            }
            MultiByteToWideChar(0, 0, v5, v1, v6, v2) /* likely */;
            *(uint16_u *)(v6 + ((uint64_t)v1 << 1)) = 0;
            local_58 = v6;
        }
        sub_140324e20(v4, v6, v3) /* likely */;
        v7 = (void *)local_58;
        if (v7 != NULL) {
            *(uint16_u *)v7 = 0;
            if (local_58 != (uint64_t)local_158) {
                sub_14038f780();
            }
        }
    }
    if ((void *)a2 != &local_188) {
        v8 = a2->f0x0_64;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
        a2->f0x0_64 = v4;
        a2->f0x8_32 = v3;
        a2->f0xc_32 = v3;
        v4 = 0;
    }
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return;
}
