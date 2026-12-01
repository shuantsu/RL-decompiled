/* sub_141098040 @ 0x141098040
 * 308 bytes, 17 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410980b0 sub_1410967c0
 * structure: 7 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141098040(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141098040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_141098040_32 * */
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141098040_0) == 292, "");

struct s_141098040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141098040_32) == 8, "");

struct s_141098040_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141098040_33) == 20, "");

// 0x141098040 sub_141098040 (308 bytes)
// likely: that there is no result (heuristic)
void sub_141098040(struct s_141098040_0 *a1, int32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint64_t v3, v4;
    struct s_141098040_32 *v5;
    uint32_t v6, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    struct s_141098040_33 *v7;

    v1 = (void *)a6;
    v2 = (void *)a5;
    if (a2 > -1) {
        v3 = (uint32_t)a2;
        v4 = a3;
    } else {
        if (a3 <= (uint32_t)-a2) goto L_141098071;
        v3 = 0;
        v4 = a3 + a2;
    }
    v5 = (struct s_141098040_32 *)a1->f0x118_64;
    v6 = *(uint32_u *)((void *)v5 + ((uint64_t)a1->f0x120_32 << 4) - 12) - v5->f0x4_32;
    if ((uint32_t)(v3 + v4) > v6) {
        if ((uint32_t)v3 >= v6) goto L_141098071;
        v4 = v6 - (uint32_t)v3;
    }
    v7 = (struct s_141098040_33 *)sub_1410967c0(a1);
    v8 = v7->f0x8_32;
    if (v8 != 0) {
        v9 = v8 - 1 + (uint32_t)(v8 + v3) % v8;
        v10 = (uint32_t)(v9 + v4) / v8 - v9 / v8;
    } else {
        v10 = 0;
    }
    *(uint32_u *)a4 = v10;
    v11 = v7->f0x4_32;
    if (v11 != 0) {
        v12 = v11 - 1 + (uint32_t)(v11 + v3) % v11;
        v13 = (uint32_t)(v12 + v4) / v11 - v12 / v11;
    } else {
        v13 = 0;
    }
    *(uint32_u *)v2 = v13;
    v14 = v7->f0xc_32;
    if (v14 == 0) {
        v15 = 0;
    } else {
        v16 = v14 - 1 + (v14 - v7->f0x10_32 + (uint32_t)v3) % v14;
        v15 = (uint32_t)(v16 + v4) / v14 - v16 / v14;
    }
    *(uint32_u *)v1 = v15;
    return;
L_141098071:
    *(uint32_u *)a4 = 0;
    *(uint32_u *)v2 = 0;
    *(uint32_u *)v1 = 0;
    return;
}
