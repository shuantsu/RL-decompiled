/* sub_140fd0920 @ 0x140fd0920
 * 150 bytes, 5 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd0972 __chkstk
 *   0x140fd0989 sub_140fc6980
 *   0x140fd09a0 sub_140fcbfd0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1a368 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140fd0920(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbx, rbp, rsi, rdi, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a368; /* likely: a class, its layout is in types.h; fields used here: f0x50_32 */

// 0x140fd0920 sub_140fd0920 (150 bytes)
// likely: the result (heuristic)
int32_t sub_140fd0920(struct class_141f1a368 *this)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint32_t v1, v3, v4;
    uint64_t v2, v5, v6, v7, v8;
    uint8_t local_28[32];
    uint64_t local_8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbp;
    shadow_1 = rbx;
    shadow_2 = rsi;
    shadow_3 = rdi;
    v1 = 0;
    v2 = 1587;
    do {
        v3 = v1 + 1;
        v4 = (uint32_t)v2 & (uint32_t)(v2 - 1);
        v1 = v3;
        v2 = v4;
    } while (v4 != 0);
    v5 = (uint32_t)(uint8_t)v3 >> 1;
    v6 = v5 << 2;
    v7 = v6 + 15;
    if (v7 <= v6) {
        v7 = 0xffffffffffffff0;
    }
    __chkstk();
    v8 = (uint64_t)local_28 - (v7 & 0xfffffffffffffff0) + 32;
    sub_140fc6980((uint8_t)this->f0x50_32, v8, &shadow_0);
    return sub_140fcbfd0((void *)this + 264, v8, v5, shadow_0);
}
