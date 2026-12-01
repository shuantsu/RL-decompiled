/* sub_141775210 @ 0x141775210
 * 275 bytes, 5 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fbbbb
 * calls:
 *   0x141775245 sub_141773420
 *   0x141775251 (indirect)
 *   0x1417752ff sub_141776870
 *   0x141775308 sub_1417734d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141775210(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141775210_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32888];
    uint64_t f0x8080_64; /* pointer */
    uint8_t _pad_0x8088[8];
    uint32_t f0x8090_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141775210_0) == 32916, "");

struct s_141775210_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141775210_32) == 12, "");

struct s_141775210_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141775210_33) == 12, "");

// 0x141775210 sub_141775210 (275 bytes)
// likely: that there is no result (heuristic)
void sub_141775210(struct s_141775210_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    void *v1, *v2;
    struct s_141775210_32 *v3;
    uint32_t v4, v5, v6, v8, v9, v10;
    struct s_141775210_33 *v7;
    uint64_t local_68;
    uint8_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_68 = 0xfffffffffffffffe;
    v1 = (void *)a1 + 0x80c8;
    shadow_0 = (uint64_t)v1;
    sub_141773420(v1);
    if ((uint8_t)VCALL(a1, 3)(a1) /* likely */ != 0 && (a8 & a1->f0x8090_32) != 0) {
        v2 = (void *)a1->f0x8080_64;
        if (v2 != NULL) {
            v3 = (struct s_141775210_32 *)a6;
            v4 = v3->f0x0_32;
            v5 = v3->f0x4_32;
            v6 = v3->f0x8_32;
            v7 = (struct s_141775210_33 *)a5;
            v8 = v7->f0x0_32;
            v9 = v7->f0x4_32;
            v10 = v7->f0x8_32;
            local_58 = 7;
            local_50 = a2;
            local_48 = a3;
            local_40 = a4;
            local_38 = v8;
            local_34 = v9;
            local_30 = v10;
            local_2c = v4;
            local_28 = v5;
            local_24 = v6;
            local_20 = a7;
            local_54 = 40;
            sub_141776870(&local_58, v2);
        }
    }
    sub_1417734d0(v1);
    return;
}
