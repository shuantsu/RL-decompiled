/* sub_140f2a710 @ 0x140f2a710
 * 595 bytes, 7 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2a767 (indirect)
 *   0x140f2a823 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140f2a8b7 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140f2a94b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142516b30 g_142516b30 read 8
 * interface:
 *   signature: void sub_140f2a710(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f2a710_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[344];
            uint8_t f0x160_8;
            uint8_t _pad_0x161[23];
            union { uint32_t f0x178_32; float f0x178_f32; };
            union { uint32_t f0x17c_32; float f0x17c_f32; };
            union { uint32_t f0x180_32; float f0x180_f32; };
            union { uint32_t f0x184_32; float f0x184_f32; };
            union { uint32_t f0x188_32; float f0x188_f32; };
            union { uint32_t f0x18c_32; float f0x18c_f32; };
            union { uint32_t f0x190_32; float f0x190_f32; };
            union { uint32_t f0x194_32; float f0x194_f32; };
            union { uint32_t f0x198_32; float f0x198_f32; };
            union { uint32_t f0x19c_32; float f0x19c_f32; };
            union { uint32_t f0x1a0_32; float f0x1a0_f32; };
            union { uint32_t f0x1a4_32; float f0x1a4_f32; };
            uint8_t _pad_0x1a8[8];
            uint8_t f0x1b0_8;
            uint8_t _pad_0x1b1[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[352];
            uint32_t f0x160_32;
            uint8_t _pad1_0x164[20];
            uint64_t f0x178_64;
            uint8_t _pad1_0x180[48];
            uint32_t f0x1b0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2a710_0) == 436, "");

// 0x140f2a710 sub_140f2a710 (595 bytes)
// likely: that there is no result (heuristic)
void sub_140f2a710(struct s_140f2a710_0 *a1)
{
    uint32_t v1, v2, v4, v10, v16;
    float v3, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v17, v18, v19, v20;
    uint8_t local_58;
    uint8_t local_50;
    uint32_t local_48;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x1b0_32;
    v2 = a1->f0x160_32;
    if (((uint8_t)((v1 >> 1) ^ v2) & 1) != 0) {
        shadow_0 = (uint64_t)a1;
        a1->f0x1b0_32 = (((v2 << 1) ^ v1) & 2) ^ v1;
        VCALL(a1, 69)(a1, *(uint64_u *)&g_142516b30, (void *)a1 + 456, &shadow_0, 0) /* likely */;
    }
    if ((a1->f0x1b0_8 & 1) != 0 && (a1->f0x160_8 & 1) != 0) {
        v3 = a1->f0x1a4_f32;
        v4 = a1->f0x180_32;
        v5 = a1->f0x19c_f32 * 25.0f;
        local_48 = 0;
        local_50 = 0;
        v6 = v5 + a1->f0x178_f32;
        local_20 = v4;
        v7 = v3 * 25.0f + a1->f0x180_f32;
        local_58 = 0;
        local_38 = as_u32(v6);
        v8 = a1->f0x1a0_f32 * 25.0f;
        local_30 = as_u32(v7);
        local_34 = as_u32(v8 + a1->f0x17c_f32);
        local_28 = a1->f0x178_64;
        AK__TempAlloc__DumpTempAllocsToFile();
        v9 = a1->f0x194_f32;
        v10 = a1->f0x180_32;
        v11 = a1->f0x190_f32 * 25.0f;
        local_48 = 0;
        local_50 = 0;
        v12 = v11 + a1->f0x178_f32;
        local_20 = v10;
        v13 = v9 * 25.0f + a1->f0x17c_f32;
        local_58 = 255;
        local_38 = as_u32(v12);
        v14 = a1->f0x198_f32 * 25.0f;
        local_34 = as_u32(v13);
        local_30 = as_u32(v14 + a1->f0x180_f32);
        local_28 = a1->f0x178_64;
        AK__TempAlloc__DumpTempAllocsToFile();
        v15 = a1->f0x188_f32;
        v16 = a1->f0x180_32;
        v17 = a1->f0x184_f32 * 25.0f;
        local_48 = 0;
        local_50 = 255;
        v18 = v17 + a1->f0x178_f32;
        local_20 = v16;
        v19 = v15 * 25.0f + a1->f0x17c_f32;
        local_58 = 0;
        local_38 = as_u32(v18);
        v20 = a1->f0x18c_f32 * 25.0f;
        local_34 = as_u32(v19);
        local_30 = as_u32(v20 + a1->f0x180_f32);
        local_28 = a1->f0x178_64;
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return;
}
