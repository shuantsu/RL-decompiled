/* sub_140dd86f0 @ 0x140dd86f0
 * 1225 bytes, 37 blocks, 299 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd8784 sub_140dd8630
 *   0x140dd879c sub_14061b1e0
 *   0x140dd87d5 (indirect)
 *   0x140dd87eb void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140dd87f4 sub_14060fc90
 *   0x140dd87f9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140dd8819 (indirect)
 *   0x140dd8833 sub_140d6cff0
 *   0x140dd8854 sub_140dd7b40
 *   0x140dd885e sub_14038f5c0
 *   0x140dd893c sub_140dd9270
 *   0x140dd894a sub_140ddad20
 *   0x140dd895c sub_14038f5c0
 *   0x140dd8a64 sub_14038f5c0
 *   0x140dd8b0d sub_14038f5c0
 *   0x140dd8b35 sub_14061b1e0
 *   0x140dd8b4b sub_140625220
 *   0x140dd8b71 sub_140d6cff0
 *   0x140dd8b84 sub_140dd73c0
 * structure: 15 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e48298 u"FAsyncVorbisDecompress"
 * globals:
 *   0x141e486e8 g_141e486e8 stored
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f2850 g_1424f2850 read 8
 * interface:
 *   signature: i64@rax sub_140dd86f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dd86f0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[124];
            uint32_t f0x7c_32;
            uint8_t _pad_0x80[1];
            uint8_t f0x81_8;
            uint8_t _pad_0x82[34];
            uint16_t f0xa4_16;
            uint8_t _pad_0xa6[2];
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[132];
            uint64_t f0x130_64;
            uint32_t f0x138_32;
            uint8_t _pad_0x13c[796];
            uint32_t f0x458_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[164];
            uint32_t f0xa4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd86f0_1) == 1116, "");

struct class_141e483c8; /* likely: a class, its layout is in types.h */

struct s_140dd6b00_0; /* likely: accessed elsewhere (types.h) */

struct s_140dd86f0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct class_2749 * */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[28];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[44];
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint64_t f0x88_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[140];
            uint32_t f0x8c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd86f0_32) == 144, "");

struct s_140dd86f0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct class_2749 * */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint16_t f0x1c_16;
            uint32_t f0x1e_32;
            uint8_t _pad_0x22[6];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[44];
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint64_t f0x88_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint64_t f0x70_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd86f0_33) == 144, "");

struct s_140dd86f0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct class_2749 * */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[84];
            uint64_t f0x60_64;
            uint64_t f0x68_64; /* struct s_140dd86f0_35 * */
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint64_t f0x88_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[116];
            uint32_t f0x74_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd86f0_34) == 144, "");

struct s_140dd86f0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd86f0_35) == 12, "");

// 0x140dd86f0 sub_140dd86f0 (1225 bytes)
// likely: the result (heuristic)
void *sub_140dd86f0(struct class_141e483c8 *a1, struct s_140dd86f0_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v4;
    void *v3, *v5;
    struct s_140dd86f0_33 *v6;
    uint32_t v7, v8, v10;
    struct s_140dd86f0_35 *v9;
    uint8_t local_98[88];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return NULL;
    }
    for (;;) {
        if (a2->f0xa4_32 == 0) {
            return NULL;
        }
        v1 = a2->f0x81_8;
        if (v1 > 6) {
            return NULL;
        }
        switch ((uint64_t)v1) {
        case 0:
            sub_140dd8630(a2, *(uint32_u *)((void *)a1 + (*(uint32_u *)&g_1423b8e00 != 0 ? (uint64_t)116 : 120)));
            if (a2->f0x81_8 != 3) continue;
            sub_14061b1e0(a2, (void *)a2 + 320);
            *(ptr_u *)local_98 = (void *)&g_141e486e8;
            *(ptr_u *)&local_98[8] = a2;
            *(uint32_u *)&local_98[16] = 0;
            *(uint64_u *)&local_98[40] = 0;
            *(uint128_u *)&local_98[24] = 0;
            *(uint32_u *)&local_98[16] = *(uint32_u *)&local_98[16] + 1;
            *(uint64_u *)&local_98[32] = 0;
            v2 = *(uint64_u *)&local_98[24];
            if (v2 != 0) {
                v3 = *(ptr_u *)&g_1424f2850;
                VCALL(v3, 2)(v3, v2) /* likely */;
                *(uint64_u *)&local_98[24] = 0;
            }
            *(uint32_u *)shadow_1 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            sub_14060fc90(&local_98[8]);
            AK__TempAlloc__DumpTempAllocsToFile();
            *(uint32_u *)&local_98[16] = *(uint32_u *)&local_98[16] - 1;
            *(ptr_u *)local_98 = (void *)&g_141e486e8;
            v4 = *(uint64_u *)&local_98[24];
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_1424f2850;
                VCALL(v5, 2)(v5, v4) /* likely */;
            }
            continue;
        case 1:
            v6 = NULL;
            break;
        case 2:
            v7 = a2->f0x458_32;
            if (v7 == 0) {
                v6 = NULL;
            } else {
                v6 = (struct s_140dd86f0_33 *)sub_140d6cff0((void *)a1 + 952, v7);
            }
            if (a2->f0x130_64 == 0) {
                return (void *)v6;
            }
            if (v6 != NULL) {
                sub_140dd7b40(a1, v6);
            }
            v6 = (struct s_140dd86f0_33 *)sub_14038f5c0(144) /* likely */;
            *(ptr_u *)shadow_1 = v6;
            if (v6 != NULL) {
                v6->f0x0_64 = (uint64_t)a1;
                v6->f0x8_32 = 2;
                v6->f0x68_64 = 0;
                v6->f0x70_64 = 0;
                v6->f0x78_64 = 0;
                v6->f0x80_64 = 0;
                v6->f0x88_64 = 0;
                *(uint128_u *)&local_98[2] = 0;
                *(uint128_u *)&local_98[18] = 0;
                *(uint32_u *)&local_98[34] = 0;
                *(uint16_u *)&local_98[38] = 0;
                *(uint16_u *)local_98 = 0;
                *(uint128_u *)&local_98[2] = 0;
                *(uint128_u *)&local_98[18] = 0;
                *(uint128_u *)&local_98[34] = 0;
                *(uint128_u *)&local_98[50] = 0;
                *(uint128_u *)&local_98[66] = 0;
                *(uint32_u *)&local_98[82] = 0;
                *(uint16_u *)&local_98[86] = 0;
                *(uint128_u *)&v6->f0x10_16 = *(uint128_u *)local_98;
                *(uint128_u *)((void *)v6 + 32) = *(uint128_u *)&local_98[16];
                *(uint128_u *)&v6->f0x30_32 = *(uint128_u *)&local_98[32];
                *(uint128_u *)((void *)v6 + 64) = *(uint128_u *)&local_98[48];
                *(uint128_u *)((void *)v6 + 80) = *(uint128_u *)&local_98[64];
                v6->f0x60_64 = *(uint64_u *)&local_98[80];
            }
            v6->f0x28_64 = a2->f0x130_64;
            v6->f0x30_32 = a2->f0x138_32;
            a2->f0x130_64 = 0;
            *(uint32_u *)((void *)v6 + 140) = (a2->f0x7c_32 >> 2) & 1;
            sub_140dd9270(v6, 1, a2, 1);
            sub_140ddad20(a1, a2, v6);
            return (void *)v6;
        case 3: case 6:
            v8 = a2->f0x458_32;
            if (v8 != 0) {
                v6 = (struct s_140dd86f0_33 *)sub_140d6cff0((void *)a1 + 952, v8);
                if (v6 != NULL) break;
            }
            v6 = (struct s_140dd86f0_33 *)sub_140dd73c0(a1, a2);
            break;
        case 4:
            v6 = (struct s_140dd86f0_33 *)sub_14038f5c0(144) /* likely */;
            *(ptr_u *)shadow_1 = v6;
            if (v6 != NULL) {
                v6->f0x0_64 = (uint64_t)a1;
                v6->f0x8_32 = 3;
                v6->f0x68_64 = 0;
                v6->f0x70_64 = 0;
                v6->f0x78_64 = 0;
                v6->f0x80_64 = 0;
                v6->f0x88_64 = 0;
                *(uint128_u *)&local_98[2] = 0;
                *(uint128_u *)&local_98[18] = 0;
                *(uint32_u *)&local_98[34] = 0;
                *(uint16_u *)&local_98[38] = 0;
                *(uint16_u *)local_98 = 0;
                *(uint128_u *)&local_98[2] = 0;
                *(uint128_u *)&local_98[18] = 0;
                *(uint128_u *)&local_98[34] = 0;
                *(uint128_u *)&local_98[50] = 0;
                *(uint128_u *)&local_98[66] = 0;
                *(uint32_u *)&local_98[82] = 0;
                *(uint16_u *)&local_98[86] = 0;
                *(uint128_u *)&v6->f0x10_16 = *(uint128_u *)local_98;
                *(uint128_u *)((void *)v6 + 32) = *(uint128_u *)&local_98[16];
                *(uint128_u *)&v6->f0x30_32 = *(uint128_u *)&local_98[32];
                *(uint128_u *)((void *)v6 + 64) = *(uint128_u *)&local_98[48];
                *(uint128_u *)((void *)v6 + 80) = *(uint128_u *)&local_98[64];
                v6->f0x60_64 = *(uint64_u *)&local_98[80];
            }
            v9 = (struct s_140dd86f0_35 *)sub_14038f5c0(16) /* likely */;
            *(ptr_u *)shadow_1 = v9;
            if (v9 != NULL) {
                v9->f0x0_64 = 0;
                v9->f0x8_32 = 0;
            }
            v6->f0x68_64 = (uint64_t)v9;
            sub_14061b1e0(a2, (void *)a2 + 320);
            a2->f0x81_8 = 1;
            a2->f0xa4_32 = 0;
            sub_140625220(a2);
            v6->f0x74_32 = 0;
            a2->f0x458_32 = 0;
            return (void *)v6;
        case 5:
            v6 = (struct s_140dd86f0_33 *)sub_14038f5c0(144) /* likely */;
            *(ptr_u *)shadow_1 = v6;
            if (v6 != NULL) {
                v6->f0x0_64 = (uint64_t)a1;
                v6->f0x8_32 = 3;
                v6->f0x68_64 = 0;
                v6->f0x70_64 = 0;
                v6->f0x78_64 = 0;
                v6->f0x80_64 = 0;
                v6->f0x88_64 = 0;
                *(uint128_u *)&local_98[2] = 0;
                *(uint128_u *)&local_98[18] = 0;
                *(uint32_u *)&local_98[34] = 0;
                *(uint16_u *)&local_98[38] = 0;
                *(uint16_u *)local_98 = 0;
                *(uint128_u *)&local_98[2] = 0;
                *(uint128_u *)&local_98[18] = 0;
                *(uint128_u *)&local_98[34] = 0;
                *(uint128_u *)&local_98[50] = 0;
                *(uint128_u *)&local_98[66] = 0;
                *(uint32_u *)&local_98[82] = 0;
                *(uint16_u *)&local_98[86] = 0;
                *(uint128_u *)&v6->f0x10_16 = *(uint128_u *)local_98;
                *(uint128_u *)((void *)v6 + 32) = *(uint128_u *)&local_98[16];
                *(uint128_u *)&v6->f0x30_32 = *(uint128_u *)&local_98[32];
                *(uint128_u *)((void *)v6 + 64) = *(uint128_u *)&local_98[48];
                *(uint128_u *)((void *)v6 + 80) = *(uint128_u *)&local_98[64];
                v6->f0x60_64 = *(uint64_u *)&local_98[80];
            }
            v6->f0x68_64 = 0;
            v6->f0x28_64 = 0;
            v6->f0x30_32 = 0;
            v6->f0x10_16 = 1;
            v6->f0x12_16 = a2->f0xa4_16;
            v6->f0x14_32 = a2->f0xa8_32;
            v6->f0x1e_32 = 16;
            v10 = a2->f0xa4_32;
            v6->f0x70_32 = v10;
            v6->f0x1c_16 = (uint16_t)v10 << 1;
            v6->f0x18_32 = (v10 * a2->f0xa8_32) << 1;
            v6->f0x74_32 = 0;
            a2->f0x458_32 = 0;
            return (void *)v6;
        default:
            __unreachable();
        }
        return (void *)v6;
    }
}
