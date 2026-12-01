/* sub_140fe8690 @ 0x140fe8690
 * 379 bytes, 10 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe86f3 sub_140fb8cc0
 *   0x140fe8731 memcpy (import)
 *   0x140fe8786 memset (import)
 *   0x140fe87a7 sub_140fa1b30
 *   0x140fe87d1 (indirect)
 *   0x140fe87db sub_140fb8e40
 *   0x140fe87e8 sub_140fa1ef0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fe8690(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i16 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe8690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe8690_32) == 16, "");

// 0x140fe8690 sub_140fe8690 (379 bytes)
// likely: the result (heuristic)
int32_t sub_140fe8690(void *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint16_t a7, uint64_t a8)
{
    uint16_t v1, v6;
    uint32_t v2, v4, v9, v12;
    void *v3, *v5, *v7, *v13;
    uint64_t v8, v10, v11, v14;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    v1 = *(uint16_u *)*(uint64_u *)(a8 + 8);
    if (v1 != 0xffff) {
        if (v1 != 0x3040) {
            v2 = v1 == 0x3041 ? (uint32_t)0x140001 : 1;
        } else {
            v2 = 0x130001;
        }
    } else {
        v2 = 0x40001;
    }
    v3 = (void *)sub_140fb8cc0(v2);
    if (v3 == NULL) {
        return 52;
    }
    v4 = a6;
    memcpy(a1, a3, v4) /* likely */;
    v5 = a1 + v4;
    v6 = a7;
    v7 = v5 - 8;
    v8 = a5 + (uint64_t)a1;
    *(uint16_u *)v8 = 0xfffe;
    *(uint16_u *)(v8 + 14) = 16;
    *(uint16_u *)(v8 + 12) = v6;
    v9 = v4 & 3;
    if (v9 == 0) {
        v10 = v4;
    } else {
        v11 = *(uint64_u *)v7;
        v12 = 4 - v9;
        *(uint32_u *)v7 = 0x4b4e554a;
        v13 = v5 - 4;
        *(uint32_u *)v13 = v12;
        memset(v5 + 8, 0, v12) /* likely */;
        v10 = v4 + 8 + *(uint32_u *)v13;
        v7 = a1 + (v10 - 8);
        *(uint64_u *)v7 = v11;
    }
    sub_140fa1b30(&a8);
    v14 = VCALL(v3, 1)(v3, a1 + (uint32_t)v10, a2 - (uint32_t)v10, a3, shadow_3, v7 + 4) /* likely */;
    sub_140fb8e40(__noarg, v3);
    sub_140fa1ef0(&a8) /* likely */;
    return v14;
}
