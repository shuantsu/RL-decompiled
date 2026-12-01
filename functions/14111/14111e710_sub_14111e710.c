/* sub_14111e710 @ 0x14111e710
 * 263 bytes, 8 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14111e753 __chkstk
 *   0x14111e771 (indirect)
 *   0x14111e7c1 sub_14111ebd0
 *   0x14111e7fe (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f42348 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14111e710(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f42348; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x158_64, f0x188_32, f0x18c_32, f0x10b0_32 */

// 0x14111e710 sub_14111e710 (263 bytes)
// likely: that there is no result (heuristic)
void sub_14111e710(struct class_141f42348 *this, uint64_t a2, uint32_t a3)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r14; // = r14 at entry
    int64_t v1;
    uint64_t v2, v3, v4, v5, v8, v9;
    uint32_t v6, v11;
    uint128_t v7, v10;
    void *v12;
    uint8_t local_58[64];
    uint128_t local_18;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbp;
    shadow_0 = rbx;
    shadow_1 = rsi;
    v1 = a3;
    shadow_2 = rdi;
    shadow_3 = r14;
    v2 = v1 << 2;
    v3 = v2 + 15;
    if (v3 <= v2) {
        v3 = 0xffffffffffffff0;
    }
    __chkstk();
    v4 = (uint64_t)local_58 - (v3 & 0xfffffffffffffff0);
    v5 = v4 + 64;
    ((fn_t)this->f0x158_64)((void *)this + 48, a2, v1, v5) /* likely */;
    v6 = this->f0x18c_32;
    v7 = ((uint128_t)v6 << 96) | (((uint128_t)v6 << 64) | (((uint64_t)v6 << 32) | v6));
    local_18 = v7;
    if (a3 != 0) {
        v8 = v5;
        v9 = ((uint64_t)(v1 - 1) >> 2) + 1;
        do {
            *(uint128_u *)v8 = v_fmul32x4(*(uint128_u *)v8, v7);
            v8 = v8 + 16;
            v9 = v9 - 1;
        } while (v9 != 0);
    }
    v10 = sub_14111ebd0((void *)this + 352, v5, a3);
    v11 = this->f0x188_32;
    this->f0x10b0_32 = v10;
    if (v11 != 0) {
        v12 = (void *)this->f0x20_64;
        *(uint8_t *)(v4 + 48) = 0;
        *(uint32_u *)(v4 + 40) = 4;
        *(uint32_u *)(v4 + 32) = 0;
        VCALL(v12, 11)(v12, v11, v10, 0xffffffffffffffff, 0, 4, 0) /* likely */;
    }
    return;
}
