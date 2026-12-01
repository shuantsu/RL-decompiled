/* sub_1410bf160 @ 0x1410bf160
 * 696 bytes, 20 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410bf1d7 __chkstk
 *   0x1410bf36b __chkstk
 *   0x1410bf385 memset (import)
 *   0x1410bf396 sub_1410beb50
 *   0x1410bf3ea sub_1410bfdf0
 *   0x1410bf3f1 sub_1410bd490
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * diagnostics:
 *   warning[unlifted-instruction] at 0x1410bf27b
 *   warning[unlifted-instruction] at 0x1410bf2a6
 *   warning[unlifted-instruction] at 0x1410bf2ce
 *   warning[unlifted-instruction] at 0x1410bf2fa
 * globals:
 *   0x1423a8898 g_1423a8898 read 4
 * class: class_141f37358 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1410bf160(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r9, r10, r11, r12, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410bf160_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bf160_1) == 20, "");

struct class_141f37358; /* likely: a class, its layout is in types.h; fields used here: f0x30_32, f0x38_64, f0x44_32, f0x4c_32, f0x54_32 */

// 0x1410bf160 sub_1410bf160 (696 bytes)
// likely: that there is no result (heuristic)
void sub_1410bf160(struct class_141f37358 *this, struct s_1410bf160_1 *a2, float a3, float a4, uint32_t a5)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint16_t v1;
    uint32_t v2, v3, v16, v18, v21, v30, v31, v32, v33;
    uint64_t v4, v5, v6, v7, v8, v9, v12, v14, v15, v23, v24, v25, v26, v27, v28, v29, v34;
    uint128_t v10, v11, v13, v17, v19, v20, v22;
    uint8_t local_88[80];
    uint128_t local_38;
    uint128_t local_28;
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
    v1 = a2->f0x12_16;
    v2 = a2->f0x8_32 & 0xf00;
    shadow_0 = rbx;
    v3 = a5;
    shadow_1 = rsi;
    shadow_2 = rdi;
    shadow_3 = r12;
    local_28 = xmm6;
    local_38 = xmm7;
    v4 = (uint64_t)v3 << 3;
    v5 = v4 + 15;
    if (v5 <= v4) {
        v5 = 0xffffffffffffff0;
    }
    __chkstk();
    v6 = (uint64_t)local_88 - (v5 & 0xfffffffffffffff0);
    v7 = v6 + 80;
    if (v3 != 0) {
        if (v3 < 8 || *(int32_u *)&g_1423a8898 < 6) {
            v8 = 0;
        } else {
            v9 = a2->f0x0_64;
            v10 = ((uint128_t)v9 << 64) | v9;
            v11 = (uint32_t)(int16_t)a2->f0x10_16;
            v12 = v7 + ((uint64_t)(v3 - 1) << 3);
            if ((v7 > (uint64_t)&a2->f0x10_16 || v12 < (uint64_t)&a2->f0x10_16) && (v7 > (uint64_t)a2 || v12 < (uint64_t)a2)) {
                v13 = v_zext16to64x2((uint32_t)v_shuffle16x8(v11, v11, 0, 8, 1, 9, 2, 10, 3, 11));
                v14 = 0;
                v15 = 4;
                do {
                    v16 = v15 - 2;
                    __unknown("unlifted vpmullq", /*xmm0*/ v_zext32to64x2((uint64_t)v_add32x4(((uint128_t)(uint32_t)v14 << 96) | (((uint128_t)(uint32_t)v14 << 64) | (((uint64_t)(uint32_t)v14 << 32) | (uint32_t)v14)), 0x100000000)), /*xmm4*/ v13, /*out xmm1*/ &v17);
                    *(uint128_u *)(v7 + (v14 << 3)) = v_add64x2(v_shl64x2(v17, 2), v10);
                    v18 = (uint32_t)v14 + 8;
                    __unknown("unlifted vpmullq", /*xmm0*/ v_zext32to64x2((uint64_t)v_add32x4(((uint128_t)v16 << 96) | (((uint128_t)v16 << 64) | (((uint64_t)v16 << 32) | v16)), 0x100000000)), /*xmm4*/ v13, /*out xmm1*/ &v19);
                    *(uint128_u *)(v7 + ((uint64_t)v16 << 3)) = v_add64x2(v_shl64x2(v19, 2), v10);
                    __unknown("unlifted vpmullq", /*xmm0*/ v_zext32to64x2((uint64_t)v_add32x4(((uint128_t)(uint32_t)v15 << 96) | (((uint128_t)(uint32_t)v15 << 64) | (((uint64_t)(uint32_t)v15 << 32) | (uint32_t)v15)), 0x100000000)), /*xmm4*/ v13, /*out xmm1*/ &v20);
                    *(uint128_u *)(v7 + ((uint64_t)(uint32_t)v15 << 3)) = v_add64x2(v_shl64x2(v20, 2), v10);
                    v21 = v15 + 2;
                    __unknown("unlifted vpmullq", /*xmm0*/ v_zext32to64x2((uint64_t)v_add32x4(((uint128_t)v21 << 96) | (((uint128_t)v21 << 64) | (((uint64_t)v21 << 32) | v21)), 0x100000000)), /*xmm4*/ v13, /*out xmm1*/ &v22);
                    *(uint128_u *)(v7 + ((uint64_t)v21 << 3)) = v_add64x2(v_shl64x2(v22, 2), v10);
                    v14 = v18;
                    v15 = (uint32_t)v15 + 8;
                } while (v18 < (v3 & 0xfffffff8));
                if (v18 >= v3) goto L_b14;
                v8 = v18;
            } else {
                v8 = 0;
            }
        }
        v23 = v7 + (v8 << 3);
        v24 = (uint32_t)v8;
        v25 = v3 - (uint32_t)v8;
        do {
            *(uint64_u *)v23 = a2->f0x0_64 + ((a2->f0x10_16 * v24) << 2);
            v23 = v23 + 8;
            v24 = v24 + 1;
            v25 = v25 - 1;
        } while (v25 != 0);
    }
L_b14:
    v26 = (uint64_t)v1 << 2;
    v27 = v26 + 15;
    if (v27 <= v26) {
        v27 = 0xffffffffffffff0;
    }
    __chkstk();
    v28 = v6 - (v27 & 0xfffffffffffffff0);
    v29 = v28 + 80;
    memset(v29, 0, v26) /* likely */;
    sub_1410beb50(v2 == 512 ? 1 : v3, v1, v7, v29);
    v30 = this->f0x54_32;
    v31 = this->f0x30_32;
    v32 = this->f0x4c_32;
    v33 = this->f0x44_32;
    v34 = this->f0x38_64;
    *(uint32_u *)(v28 + 72) = v31;
    *(uint32_u *)(v28 + 64) = v32;
    *(uint32_u *)(v28 + 56) = v33;
    *(float_u *)(v28 + 48) = a4;
    *(float_u *)(v28 + 40) = a3;
    *(uint64_u *)(v28 + 32) = v34;
    if (v30 != 128) {
        sub_1410bd490(v7, v29, v3, v1, v34, a3, a4, v33, v32, v31);
    } else {
        sub_1410bfdf0(v7, v29, v3, v1, v34, a3, a4, v33, v32, v31);
    }
    return;
}
