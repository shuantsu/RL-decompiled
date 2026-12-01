/* sub_141280b50 @ 0x141280b50
 * 307 bytes, 13 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141280b6b __chkstk
 *   0x141280bc6 memcpy (import)
 *   0x141280be4 memcpy (import)
 *   0x141280bf5 sub_140043fc0
 *   0x141280c3d sub_140043fc0
 *   0x141280c5e memcpy (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141280b50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, gs_base}; writes {rax, r12, r13, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140043fcd_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_141280b50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141280b50_0) == 108, "");

struct s_141280b50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141280b50_32) == 64, "");

// 0x141280b50 sub_141280b50 (307 bytes)
// likely: the result (heuristic)
int32_t sub_141280b50(struct s_141280b50_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v4, v5;
    void *v6;
    struct s_141280b50_32 *v7;
    uint64_t v8, v9, v10, v11, v12, v13;

    __chkstk();
    if (a3 == 0) {
        return 1;
    }
    v1 = a1->f0x20_32;
    v2 = a1->f0x24_32;
    v3 = v1 + (a3 << 3);
    if (v3 >= v1) {
        v4 = v2;
    } else {
        v4 = v2 + 1;
    }
    a1->f0x20_32 = v3;
    v5 = a1->f0x68_32;
    a1->f0x24_32 = (uint32_t)(a3 >> 29) + v4;
    if (v5 != 0) {
        v6 = (void *)a1 + 40;
        if (a3 <= 63 && v5 + a3 <= 63) {
            memcpy(v6 + v5) /* likely */;
            a1->f0x68_32 = a1->f0x68_32 + (uint32_t)a3;
            return 1;
        }
        memcpy(v6 + v5, a2, 64 - (uint64_t)v5) /* likely */;
        sub_140043fc0(a1, v6, 1, /*out r14*/ &v7, /*out rdi*/ &v8, /*out rbx*/ &v9, /*out rbp*/ &v10, /*out rsi*/ &a1);
        a1->f0x68_32 = 0;
        v7->f0x0_64 = 0;
        v7->f0x8_64 = 0;
        v7->f0x10_64 = 0;
        v7->f0x18_64 = 0;
        v7->f0x20_64 = 0;
        v7->f0x28_64 = 0;
        v7->f0x30_64 = 0;
        v7->f0x38_64 = 0;
        a3 = v8 - v9;
        a2 = (void *)(v10 + v9);
    }
    v11 = a3 >> 6;
    if (v11 != 0) {
        sub_140043fc0(a1, a2, v11, /*out rsi*/ &a1, /*out rdi*/ &v12, /*out rbx*/ &v13);
        a3 = v12 - (v13 << 6);
    }
    if (a3 != 0) {
        a1->f0x68_32 = a3;
        memcpy((void *)a1 + 40) /* likely */;
    }
    return 1;
}
