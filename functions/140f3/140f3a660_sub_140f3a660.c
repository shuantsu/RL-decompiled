/* sub_140f3a660 @ 0x140f3a660
 * 554 bytes, 21 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3a69a sub_140f1dbf0
 *   0x140f3a6b4 sub_140ed8540
 *   0x140f3a762 sub_140324c10
 *   0x140f3a77d memcpy (import)
 *   0x140f3a7b6 sub_140324c10
 *   0x140f3a7cd memcpy (import)
 *   0x140f3a7ed sub_1403a9c70
 *   0x140f3a800 (indirect)
 *   0x140f3a812 sub_140324820
 *   0x140f3a825 sub_140f391b0
 *   0x140f3a835 sub_140324820
 *   0x140f3a847 sub_140324820
 *   0x140f3a862 sub_140324820
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f69b0 g_1424f69b0 read 4
 *   0x1425163d0 g_1425163d0 read 8
 * interface:
 *   signature: i64@rax sub_140f3a660(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f3a660_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f3a660_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3a660_1) == 16, "");

struct s_140f3a660_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64; /* struct s_140ed8540_0 * */
    uint8_t _pad_0x78[12];
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3a660_0) == 160, "");

struct s_140ed8540_0; /* likely: accessed elsewhere (types.h) */

struct s_140f3a660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[24];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3a660_32) == 164, "");

// 0x140f3a660 sub_140f3a660 (554 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140f3a660(struct s_140f3a660_0 *a1, struct s_140f3a660_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_140ed8540_0 *v1;
    struct s_140f3a660_32 *v2;
    uint64_t v3, v4, v6, v7, v8, v10, v11;
    int32_t v5;
    void *v9;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    if (*(uint32_u *)&g_1424f69b0 != 0) {
        if ((uint32_t)sub_140f1dbf0(a1) != 0) {
            v1 = (struct s_140ed8540_0 *)a1->f0x70_64;
            if (v1 != NULL) {
                v2 = (struct s_140f3a660_32 *)sub_140ed8540(v1);
                v2->f0x7c_32 = v2->f0x7c_32 + a1->f0x90_32;
                v2->f0x80_32 = v2->f0x80_32 + a1->f0x94_32;
                v2->f0x84_32 = v2->f0x84_32 + a1->f0x98_32;
                v2->f0x70_f32 = a1->f0x84_f32 + v2->f0x70_f32;
                v2->f0x74_f32 = a1->f0x88_f32 + v2->f0x74_f32;
                v2->f0x78_f32 = a1->f0x8c_f32 + v2->f0x78_f32;
                v2->f0xa0_32 = a1->f0x9c_32;
                local_58 = 0;
                local_50 = 0;
                local_4c = 0;
                if ((void *)&local_58 == a2) {
                    v3 = 0;
                    v4 = 0;
                } else {
                    v5 = a2->f0x8_32;
                    if (v5 < 1) {
                        v3 = 0;
                        v4 = 0;
                    } else {
                        local_50 = 0;
                        local_4c = v5;
                        v4 = sub_140324c10(0, (uint32_t)(v5 << 3), 8) /* likely */;
                        local_58 = v4;
                        memcpy(v4, a2->f0x0_64, (int64_t)(int32_t)a2->f0x8_32 << 3) /* likely */;
                        v3 = a2->f0x8_32;
                    }
                    local_50 = v3;
                }
                local_40 = 0;
                *(uint32_u *)&local_38[4] = 0;
                local_48 = (uint64_t)v2;
                *(uint32_u *)local_38 = 0;
                if ((int32_t)v3 >= 1) {
                    *(uint32_u *)&local_38[4] = v3;
                    v6 = sub_140324c10(0, (uint32_t)(v3 << 3), 8) /* likely */;
                    local_40 = v6;
                    memcpy(v6, v4, (int64_t)(int32_t)v3 << 3) /* likely */;
                    *(uint32_u *)local_38 = v3;
                }
                v7 = *(uint64_u *)(a1->f0x0_64 + 536);
                ((fn_t)v7)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1425163d0, 0), &local_48, 0) /* likely */;
                *(uint64_u *)local_38 = 0;
                v8 = local_40;
                if (v8 != 0) {
                    sub_140324820(v8) /* likely */;
                }
                v9 = (void *)sub_140f391b0(a1->f0x70_64, v2, a3, a4);
                if (v4 != 0) {
                    sub_140324820(v4) /* likely */;
                }
                a2->f0x8_64 = 0;
                v10 = a2->f0x0_64;
                if (v10 != 0) {
                    sub_140324820(v10) /* likely */;
                    a2->f0x0_64 = 0;
                }
                return v9;
            }
        }
    }
    a2->f0x8_64 = 0;
    v11 = a2->f0x0_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        a2->f0x0_64 = 0;
    }
    return NULL;
}
