/* sub_140fc4980 @ 0x140fc4980
 * 800 bytes, 34 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fc49ce __chkstk
 *   0x140fc4b9b (indirect)
 *   0x140fc4ba6 sub_1410356e0
 *   0x140fc4bc0 sub_141035700
 *   0x140fc4bd1 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140fc4beb (indirect)
 *   0x140fc4c07 sub_141036f90
 *   0x140fc4c0f void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140fc4c25 (indirect)
 *   0x140fc4c96 sub_141036550
 * structure: 16 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141f19370 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * globals:
 *   0x14238fe90 g_14238fe90 read|arg 8
 * interface:
 *   signature: void sub_140fc4980(i32 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r9, r10, r11, r12, r13, r14, r15, xmm1, xmm2, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fc4980_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc4980_1) == 12, "");

struct s_1410356e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fc4980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc4980_32) == 16, "");

struct s_140fc4980_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc4980_33) == 24, "");

struct s_140fc4980_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc4980_34) == 24, "");

// 0x140fc4980 sub_140fc4980 (800 bytes)
// likely: that there is no result (heuristic)
void sub_140fc4980(uint32_t a1, struct s_140fc4980_1 *a2, float a3, void *a4)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t v1, v2, v3, v5, v6, v9, v10, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22;
    uint32_t v4, v7, v8, v18;
    uint128_t v11;
    struct s_1410356e0_0 *v23, *v25;
    struct s_1410356e0_0 *v24;
    uint8_t local_38[32];
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbp;
    local_10 = r14;
    local_18 = r15;
    shadow_0 = rbx;
    v1 = (uint8_t)a1;
    shadow_1 = rsi;
    shadow_2 = rdi;
    shadow_3 = r12;
    v2 = v1 * 12;
    v3 = v2 + 15;
    if (v3 <= v2) {
        v3 = 0xffffffffffffff0;
    }
    __chkstk();
    v4 = a2->f0x0_32;
    v5 = (uint64_t)local_38 - (v3 & 0xfffffffffffffff0);
    v6 = v5 + 32;
    *(uint32_u *)(v5 + 36) = v4;
    *(uint32_u *)(v5 + 48) = v4 ^ 0x80000000;
    *(uint32_u *)(v5 + 40) = 0;
    *(uint32_u *)v6 = 0x3f800000;
    *(uint32_u *)(v5 + 52) = 0;
    *(uint32_u *)(v5 + 44) = 0x3f800000;
    if (((uint8_t)(a1 >> 12) & 4) == 0) {
        v7 = 2;
    } else {
        *(uint64_u *)(v5 + 60) = 0;
        *(uint32_u *)(v5 + 56) = 0x3f800000;
        v7 = 3;
    }
    if (((uint8_t)(a1 >> 12) & 0x10) != 0) {
        if ((a1 >> 21) & 1) {
            v8 = a2->f0x8_32;
            v9 = v6 + (uint64_t)v7 * 12;
            *(uint32_u *)(v9 + 4) = v8;
            *(uint32_u *)(v9 + 8) = 0;
            *(uint32_u *)v9 = 0x3f800000;
            v10 = v6 + (uint64_t)(v7 + 1) * 12;
            *(uint32_u *)(v10 + 4) = v8 ^ 0x80000000;
            *(uint32_u *)(v10 + 8) = 0;
            *(uint32_u *)v10 = 0x3f800000;
            v7 = v7 + 2;
            v11 = a2->f0x4_32;
        } else {
            v11 = (uint128_t)as_u32((a2->f0x8_f32 - a2->f0x4_f32) * 0.5f + a2->f0x4_f32);
        }
    } else {
        if (!((a1 >> 21) & 1)) goto L_b8;
        v11 = (uint128_t)as_u32((a2->f0x8_f32 - a2->f0x4_f32) * 0.5f + a2->f0x4_f32);
    }
    v12 = v6 + (uint64_t)v7 * 12;
    *(uint32_u *)(v12 + 4) = v11;
    *(uint32_u *)(v12 + 8) = 0;
    *(uint32_u *)v12 = 0x3f800000;
    v13 = v6 + (uint64_t)(v7 + 1) * 12;
    *(uint32_u *)(v13 + 4) = v11 ^ 0x80000000;
    *(uint32_u *)(v13 + 8) = 0;
    *(uint32_u *)v13 = 0x3f800000;
    v7 = v7 + 2;
L_b8:
    if ((a1 >> 23) & 1) {
        v14 = v6 + (uint64_t)v7 * 12;
        *(uint32_u *)(v14 + 4) = 0;
        *(uint32_u *)(v14 + 8) = 0x3fc90fdb;
        *(uint32_u *)v14 = 0x3f800000;
        v7 = v7 + 1;
    }
    if ((a1 >> 24) & 1) {
        v15 = v6 + (uint64_t)v7 * 12;
        *(uint32_u *)(v15 + 4) = v4;
        *(float_u *)(v15 + 8) = a3;
        *(uint32_u *)v15 = 0x3f800000;
        v7 = v7 + 1;
    }
    if ((a1 >> 25) & 1) {
        v16 = v6 + (uint64_t)v7 * 12;
        *(float_u *)(v16 + 8) = a3;
        *(uint64_u *)v16 = 0x3f800000;
        v7 = v7 + 1;
    }
    if ((a1 >> 26) & 1) {
        v17 = v6 + (uint64_t)v7 * 12;
        *(uint32_u *)(v17 + 4) = (uint128_t)v4 ^ 0x80000000;
        *(float_u *)(v17 + 8) = a3;
        *(uint32_u *)v17 = 0x3f800000;
        v7 = v7 + 1;
    }
    v18 = a2->f0x8_32;
    if ((a1 >> 27) & 1) {
        v19 = v6 + (uint64_t)v7 * 12;
        *(uint32_u *)(v19 + 4) = v18;
        *(float_u *)(v19 + 8) = a3;
        *(uint32_u *)v19 = 0x3f800000;
        v7 = v7 + 1;
    }
    v20 = v7;
    if ((a1 >> 28) & 1) {
        v21 = v6 + v20 * 12;
        *(float_u *)(v21 + 8) = a3;
        *(uint64_u *)v21 = 0x3f800000;
    }
    if ((a1 >> 29) & 1) {
        v22 = v6 + v20 * 12;
        *(uint32_u *)(v22 + 4) = (uint128_t)v18 ^ 0x80000000;
        *(float_u *)(v22 + 8) = a3;
        *(uint32_u *)v22 = 0x3f800000;
    }
    v23 = *(ptr_u *)a4;
    *(uint64_u *)a4 = 0;
    v24 = (struct s_1410356e0_0 *)((fn_t)*(uint64_u *)(*(uint64_u *)&g_14238fe90 + 8))(&g_14238fe90, 48, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\AkAudiolib\\Common\\AkVBAP.h", 199, 0x3f800000) /* likely */;
    if (v24 == NULL) {
        v25 = NULL;
    } else {
        v25 = (struct s_1410356e0_0 *)sub_1410356e0(v24);
        if (v25 != NULL) {
            if ((uint32_t)sub_141035700(v25, &g_14238fe90, v1) == 1) {
                sub_141036550(v25, v6, v1);
            } else {
                AK__TempAlloc__DumpTempAllocsToFile();
                ((fn_t)*(uint64_u *)(*(uint64_u *)&g_14238fe90 + 16))(&g_14238fe90, v25) /* likely */;
                v25 = NULL;
            }
        }
    }
    *(ptr_u *)a4 = v25;
    if (v23 != NULL && v25 != NULL) {
        sub_141036f90(v23, &g_14238fe90);
        AK__TempAlloc__DumpTempAllocsToFile();
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_14238fe90 + 16))(&g_14238fe90, v23) /* likely */;
    }
    return;
}
