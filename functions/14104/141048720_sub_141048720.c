/* sub_141048720 @ 0x141048720
 * 551 bytes, 32 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141048788 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x14104880a void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x14104883c void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14104890b (indirect)
 * structure: 17 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 * interface:
 *   signature: i32@rax sub_141048720(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141048620_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141048720_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141048720_1) == 12, "");

struct s_141048720_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_141048720_0 * */
    uint8_t _pad_0x28[24];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint64_t f0x50_64; /* pointer */
    uint8_t f0x58_8;
    uint8_t _pad_0x59[11];
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint8_t _pad_0x68[4];
    uint8_t f0x6c_8;
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141048720_0) == 110, "");

// 0x141048720 sub_141048720 (551 bytes)
// likely: the result (heuristic)
int32_t sub_141048720(struct s_141048720_0 *a1, struct s_141048720_1 *a2, uint32_t a3)
{
    uint8_t v1, v17;
    uint32_t v2, v7, v8, v16;
    uint64_t v3, v4, v5, v6, v9, v10, v11, v12, v13, v14, v19;
    int64_t v15;
    int32_t v18, v20;

    v1 = a2->f0x4_32;
    v2 = a2->f0x8_32 & 0x3f;
    if (v1 < 9) {
        a1->f0x20_64 = (uint64_t)a1;
        a1->f0x50_64 = (uint64_t)a1 + 72;
        a1->f0x58_8 = 0;
        a1->f0x0_64 = 0;
        a1->f0x8_64 = 0;
        a1->f0x10_64 = 0;
        a1->f0x18_64 = 0;
    } else {
        a1->f0x58_8 = 1;
        a1->f0x20_64 = 0;
        a1->f0x50_64 = 0;
        if (v2 != 32) {
            v3 = AK__MemoryMgr__Malign(5) /* likely */;
            a1->f0x20_64 = v3;
            if (v3 == 0) {
                return 52;
            }
            v4 = 0;
            v5 = v1;
            do {
                v4 = v4 + 2;
                *(uint16_u *)(v4 + a1->f0x20_64 - 2) = 0;
                v5 = v5 - 1;
            } while (v5 != 0);
        } else {
            v6 = AK__MemoryMgr__Malign(5) /* likely */;
            a1->f0x20_64 = v6;
            if (v6 == 0) {
                return 52;
            }
            v7 = ((uint32_t)((uint64_t)v1 - 4) >> 2) + 1;
            v8 = v7 << 2;
            v9 = 0;
            v10 = 0;
            v11 = v7;
            do {
                v9 = v9 + 4;
                v10 = v10 + 16;
                *(uint32_u *)(v10 + a1->f0x20_64 - 16) = 0;
                v12 = v9 << 2;
                *(uint32_u *)(a1->f0x20_64 + v12 - 12) = 0;
                *(uint32_u *)(a1->f0x20_64 + v12 - 8) = 0;
                *(uint32_u *)(a1->f0x20_64 + v12 - 4) = 0;
                v11 = v11 - 1;
            } while (v11 != 0);
            if (v8 < v1) {
                v13 = v1 - v8;
                do {
                    v12 = v12 + 4;
                    *(uint32_u *)(v12 + a1->f0x20_64 - 4) = 0;
                    v13 = v13 - 1;
                } while (v13 != 0);
            }
        }
        v14 = AK__MemoryMgr__Malloc(5, v1) /* likely */;
        a1->f0x50_64 = v14;
        if (v14 == 0) {
            return 52;
        }
    }
    a1->f0x40_32 = *(uint32_u *)&g_14238fe74 / a3;
    v15 = a2->f0x0_32;
    a1->f0x6d_8 = v1;
    a1->f0x64_f32 = (float)v15 / (float)(int64_t)(uint64_t)a3;
    v16 = a2->f0x8_32 & 0x3f;
    if (v16 == 16) {
        if (v1 == 1) {
            v17 = 0;
        } else if (v1 == 2) {
            v17 = 1;
        } else {
            v17 = 2;
        }
    } else if (v16 == 32) {
        if (v1 == 1) {
            v17 = 3;
        } else if (v1 == 2) {
            v17 = 4;
        } else {
            v17 = 5;
        }
    } else {
        v17 = 255;
    }
    a1->f0x6c_8 = v17;
    if (a2->f0x4_8 != 0) {
        v18 = 0;
        do {
            v19 = ((fn_t)(v2 == 32 ? (uint64_t)sub_140fa1790 : (uint64_t)sub_140fa17c0))((void *)a2 + 4, (uint8_t)v18) /* likely */;
            v20 = v18 + 1;
            *(uint8_t *)(v18 + a1->f0x50_64) = v19;
            v18 = v20;
        } while (v18 < a2->f0x4_8);
    }
    return (int32_t)-(int32_t)(a1->f0x6c_8 < 6) + 2;
}
