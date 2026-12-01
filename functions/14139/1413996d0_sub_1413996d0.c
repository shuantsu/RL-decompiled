/* sub_1413996d0 @ 0x1413996d0
 * 181 bytes, 9 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413996e4 sub_1413741b0
 *   0x141399714 sub_1413b3ef0
 *   0x141399739 _itoa_s (import)
 *   0x14139974b sub_141374c20
 *   0x141399775 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413996d0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413996d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1048];
    uint64_t f0x418_64; /* struct s_1413996d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413996d0_0) == 1056, "");

struct s_1413996d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413996d0_32) == 104, "");

// 0x1413996d0 sub_1413996d0 (181 bytes)
// likely: that there is no result (heuristic)
void sub_1413996d0(struct s_1413996d0_0 *a1)
{
    uint64_t v1, v5;
    struct s_1413996d0_32 *v2;
    int32_t v3;
    uint32_t v4, v8;
    void *v6, *v7, *v9;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    sub_1413741b0(&shadow_3);
    v1 = 16;
    do {
        v2 = (struct s_1413996d0_32 *)a1->f0x418_64;
        if (v2 == NULL) {
            v2 = (void *)a1 + 80;
        }
        v3 = v2->f0x50_32 - v2->f0x4c_32;
        v2->f0x29_8 = 0;
        if (v3 <= 0) {
            sub_1413b3ef0(v2);
        }
        v4 = v2->f0x4c_32;
        v5 = *(uint8_t *)(v4 + v2->f0x60_64);
        v2->f0x4c_32 = v4 + 1;
        _itoa_s(v5, shadow_2, 3, 16) /* likely */;
        sub_141374c20(&shadow_3, shadow_2, 0xffffffffffffffff);
        v1 = v1 - 1;
    } while (v1 != 0);
    v6 = (void *)(shadow_3 & 0xfffffffffffffffc);
    v7 = v6 + 8;
    v8 = *(uint32_u *)v7;
    *(uint32_u *)v7 = v8 - 1;
    if (v8 == 1) {
        v9 = *(ptr_u *)&g_14251f348;
        VCALL(v9, 12)(v9, v6) /* likely */;
    }
    return;
}
