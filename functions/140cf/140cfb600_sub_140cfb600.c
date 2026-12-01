/* sub_140cfb600 @ 0x140cfb600
 * 684 bytes, 40 blocks, 184 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x140cfb66a (indirect)
 *   0x140cfb697 (indirect)
 *   0x140cfb6c4 (indirect)
 *   0x140cfb6f4 (indirect)
 *   0x140cfb727 sub_140398c20
 *   0x140cfb745 sub_141386e80
 *   0x140cfb77b sub_1403ad960
 *   0x140cfb7aa wcslen (import)
 *   0x140cfb7de sub_140324c10
 *   0x140cfb7fb memcpy (import)
 *   0x140cfb816 sub_140324820
 *   0x140cfb82f sub_141386e80
 *   0x140cfb83d sub_140324820
 *   0x140cfb85a (indirect)
 *   0x140cfb87e (indirect)
 * structure: 16 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x140cfb600: likely: the text leaves out a computation its likely facts hide: select at 0x140cfb739 from icmp at 0x140cfb739 (a likely result or argument list); taken back: the likely argument lists of the calls at 0x140cfb745, 0x140cfb82f
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e00404 g_141e00404 arg
 *   0x141e00408 g_141e00408 arg
 *   0x141e0040c g_141e0040c addr
 * interface:
 *   signature: void sub_140cfb600(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv)
 */
struct s_140cfb600_2 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_1403ad810_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfb600_2) == 40, "");

struct s_140cfb600_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64; /* pointer */
            uint8_t f0x18_8;
            uint8_t _pad_0x19[7];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad1_0x1c[4];
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfb600_1) == 40, "");

struct s_141386e80_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

// 0x140cfb600 sub_140cfb600 (684 bytes)
// likely: that there is no result (heuristic)
void sub_140cfb600(struct s_141386e80_0 *a1, struct s_140cfb600_1 *a2, struct s_140cfb600_2 *a3)
{
    uint32_t v1, v5, v16;
    void *v2, *v4, *v6, *v9, *v11, *v17, *v18;
    uint128_t v3;
    uint64_t v7, v13, v14, v15;
    uint8_t v8, v12;
    struct s_1403ad810_0 *v10;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = 0;
    v1 = (uint32_t)a3->f0x0_8 - 1;
    if (v1 <= 6) {
        switch ((int64_t)(int32_t)v1) {
        case 0:
            if ((a2->f0x18_8 & 0x40) != 0) {
                v2 = (void *)a2->f0x10_64;
                VCALL(v2, 2)(v2, a2, a2->f0x20_64, a3) /* likely */;
                a2->f0x10_64 = 0;
            }
            a2->f0x18_32 = 1;
            return;
        case 1:
            v3 = v_fconvert32to64x2((uint64_t)a3->f0x8_32);
            if ((a2->f0x18_8 & 0x40) != 0) {
                v4 = (void *)a2->f0x10_64;
                VCALL(v4, 2)(v4, a2, a2->f0x20_64, a3) /* likely */;
                a2->f0x10_64 = 0;
            }
            a2->f0x18_32 = 5;
            a2->f0x20_64 = v3;
            return;
        case 2:
            v5 = a3->f0xc_32;
            if ((a2->f0x18_8 & 0x40) != 0) {
                v6 = (void *)a2->f0x10_64;
                VCALL(v6, 2)(v6, a2, a2->f0x20_64, a3) /* likely */;
                a2->f0x10_64 = 0;
            }
            a2->f0x18_32 = 3;
            a2->f0x20_32 = v5;
            return;
        case 3:
            sub_140398c20((void *)a3 + 16, &local_58, &g_141e00408, &g_141e00404, 0);
            sub_141386e80(a1, a2, *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0);
            *(uint64_u *)local_50 = 0;
            v7 = local_58;
            if (v7 == 0) {
                return;
            }
            break;
        case 4:
            v8 = a3->f0x4_8 & 1;
            if ((a2->f0x18_8 & 0x40) != 0) {
                v9 = (void *)a2->f0x10_64;
                VCALL(v9, 2)(v9, a2, a2->f0x20_64, a3) /* likely */;
                a2->f0x10_64 = 0;
            }
            a2->f0x18_32 = 2;
            a2->f0x20_8 = v8;
            return;
        case 5:
            v10 = (struct s_1403ad810_0 *)a3->f0x20_64;
            if (v10 == NULL) {
                v11 = (void *)&g_141e0040c;
                v12 = 0;
                v13 = 0;
            } else {
                sub_1403ad960(v10, &local_58, 0);
                shadow_2 = 3;
                v11 = (void *)(*(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0);
                if (v11 == NULL) {
                    v12 = 3;
                    v13 = 0;
                } else if (*(uint16_u *)v11 == 0) {
                    v12 = 3;
                    v13 = 0;
                } else {
                    v13 = (uint32_t)(wcslen(v11) /* likely */ + 1);
                    v12 = 3;
                }
            }
            local_48 = 0;
            local_40 = v13;
            local_3c = v13;
            if ((int32_t)v13 < 1) {
                v14 = 0;
                v7 = 0;
            } else {
                v14 = sub_140324c10(0, (uint32_t)(v13 << 1), 8) /* likely */;
                local_48 = v14;
                v7 = v14;
            }
            if ((uint32_t)v13 != 0) {
                memcpy(v14, v11, (int64_t)(int32_t)v13 << 1) /* likely */;
            }
            if ((v12 & 1) != 0) {
                *(uint64_u *)local_50 = 0;
                v15 = local_58;
                if (v15 != 0) {
                    sub_140324820(v15) /* likely */;
                    local_58 = 0;
                }
            }
            sub_141386e80(a1, a2, (uint32_t)v13 != 0 ? v7 : (uint64_t)&g_141a682c0);
            if (v7 == 0) {
                return;
            }
            break;
        case 6:
            v16 = a3->f0xc_32;
            if ((a2->f0x18_8 & 0x40) != 0) {
                v17 = (void *)a2->f0x10_64;
                VCALL(v17, 2)(v17, a2, a2->f0x20_64, a3) /* likely */;
                a2->f0x10_64 = 0;
            }
            a2->f0x18_32 = 4;
            a2->f0x20_32 = v16;
            return;
        default:
            __unreachable();
        }
        sub_140324820(v7) /* likely */;
        return;
    }
    if ((a2->f0x18_8 & 0x40) != 0) {
        v18 = (void *)a2->f0x10_64;
        VCALL(v18, 2)(v18, a2, a2->f0x20_64, a3) /* likely */;
        a2->f0x10_64 = 0;
    }
    a2->f0x18_32 = 0;
    return;
}
