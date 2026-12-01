/* sub_1410c82a0 @ 0x1410c82a0
 * 432 bytes, 12 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410c82fb (indirect)
 *   0x1410c8333 __chkstk
 *   0x1410c8372 sub_1410c12b0
 *   0x1410c838e __chkstk
 *   0x1410c83a7 sub_1410c1980
 *   0x1410c8407 sub_1410ca150
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141f3e710 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * interface:
 *   signature: i32@rax sub_1410c82a0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410c82a0 sub_1410c82a0 (432 bytes)
// likely: the result (heuristic)
int32_t sub_1410c82a0(void *a1, uint32_t a2, void *a3, uint32_t a4)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    void *v1;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v10, v12;
    bool v6;
    uint32_t v11, v13;
    uint8_t local_a8[32];
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint32_t local_60;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    v1 = *(ptr_u *)a1;
    shadow_0 = rbx;
    shadow_1 = rsi;
    v2 = a2;
    shadow_2 = rdi;
    local_38 = xmm6;
    local_48 = xmm7;
    local_58 = xmm8;
    v3 = VTCALL(v1, 1)(a1, v2 * 24, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkRoomVerb\\AkRoomVerbFX.cpp", 87) /* likely */;
    *(uint64_u *)a3 = v3;
    if (v3 != 0) {
        v4 = v2 << 2;
        v5 = v4 + 15;
        v6 = v5 > v4;
        if (v6) {
            v7 = v5;
        } else {
            v7 = 0xffffffffffffff0;
        }
        __chkstk();
        local_70 = 0x43480000;
        v8 = (uint64_t)local_a8 - (v7 & 0xfffffffffffffff0);
        local_88 = 0;
        local_80 = 0;
        local_78 = 0;
        local_68 = 0;
        v9 = v8 + 32;
        local_60 = 0;
        local_74 = 0x42840000;
        local_6c = 0x40a00000;
        sub_1410c12b0(a2, &local_88, v9);
        if (!v6) {
            v5 = 0xffffffffffffff0;
        }
        __chkstk();
        v10 = v8 - (v5 & 0xfffffffffffffff0) + 32;
        sub_1410c1980(v9, a4, a2, v10);
        if (a2 != 0) {
            v11 = 0;
            do {
                v12 = sub_1410ca150(*(uint64_u *)a3 + (uint64_t)v11 * 24, a1, *(uint32_u *)v10, insert128(0x401e3737, as_u32(f32_min_x86(f32_max_x86(2.47212f - (float)(int64_t)(uint64_t)(3 - v11) * 0.61803f, 0.0f), 0.61803f)), 0, 32));
                if ((uint32_t)v12 != 1) {
                    return v12;
                }
                v13 = v11 + 1;
                v10 = v10 + 4;
                v11 = v13;
            } while (v11 < a2);
        }
        v12 = 1;
    } else {
        v12 = 52;
    }
    return v12;
}
