/* sub_14039c050 @ 0x14039c050
 * 292 bytes, 13 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14039c0b0 sub_140398300
 *   0x14039c0ed sub_1402d7bd0
 *   0x14039c10a sub_140324c10
 *   0x14039c12c memcpy (import)
 *   0x14039c141 sub_140324820
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b68890 u"%03d"
 * interface:
 *   signature: i64@rax sub_14039c050(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14039c050_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14039c050_0) == 16, "");

// 0x14039c050 sub_14039c050 (292 bytes)
// likely: the result (heuristic)
struct s_14039c050_0 *sub_14039c050(struct s_14039c050_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4;
    uint64_t v2, v10, v11, v12;
    int32_t v5, v7, v8, v9;
    bool v6;
    uint32_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    local_38 = 0;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    local_38 = 1;
    if (a3 == 0) {
        return a1;
    }
    v1 = 1;
    v2 = a3;
    do {
        sub_140398300(&local_30, u"%03d", *(uint8_t *)a2) /* likely */;
        v3 = v1 | 2;
        local_38 = v3;
        v4 = *(uint32_u *)local_28;
        if (v4 != 0) {
            v5 = a1->f0x8_32;
            v6 = v5 == 0;
            v7 = v5 + (v6 ? v4 : v4 - 1);
            a1->f0x8_32 = v7;
            v8 = a1->f0xc_32;
            if (v7 <= v8) {
                v9 = v4;
            } else {
                v10 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 2);
                a1->f0xc_32 = v10;
                v11 = a1->f0x0_64;
                if (v11 != 0 || (int32_t)v10 >= 1) {
                    a1->f0x0_64 = sub_140324c10(v11, (uint32_t)(v10 << 1), 8) /* likely */;
                }
                v9 = *(uint32_u *)local_28;
            }
            memcpy(a1->f0x0_64 + ((int64_t)(v6 ? v5 : v5 - 1) << 1), local_30, (int64_t)v9 << 1) /* likely */;
        }
        *(uint64_u *)local_28 = 0;
        v12 = local_30;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
            local_30 = 0;
        }
        a2 = a2 + 1;
        v1 = v3;
        v2 = v2 - 1;
    } while (v2 != 0);
    return a1;
}
