/* sub_14133f7e0 @ 0x14133f7e0
 * 254 bytes, 4 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133f7fd __chkstk
 *   0x14133f85e sub_14004eb70
 *   0x14133f868 sub_14004ee50
 *   0x14133f88c sub_14004eb70
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ce34 g_14255ce34 read 4
 * interface:
 *   signature: i32@rax sub_14133f7e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14133f7e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133f7e0_0) == 61, "");

struct s_14133f7e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[704];
    uint64_t f0x2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133f7e0_32) == 712, "");

struct s_14133f7e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[627];
    uint64_t f0x2b0_64; /* pointer */
    uint64_t f0x2b8_64; /* pointer */
    uint8_t _pad_0x2c0[8];
    uint64_t f0x2c8_64; /* pointer */
    uint64_t f0x2d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133f7e0_33) == 728, "");

// 0x14133f7e0 sub_14133f7e0 (254 bytes)
// likely: the result (heuristic)
int32_t sub_14133f7e0(struct s_14133f7e0_0 *a1, uint64_t a2, uint64_t a3)
{
    bool v1;
    void *v2, *v8;
    uint64_t v3, v4, v5, v7, v10;
    struct s_14133f7e0_32 *v6;
    struct s_14133f7e0_33 *v9;

    __chkstk();
    v1 = (*(uint32_u *)&g_14255ce34 & 0x200) == 0;
    v2 = (void *)a1 + 192;
    v3 = a3 >> 1;
    v4 = (uint32_t)(v3 << 3);
    if ((a1->f0x3c_8 & 2) == 0) {
        sub_14004ee50(a2, v4, v2, /*out rsi*/ &v5, /*out rdi*/ &v6);
        v7 = (uint64_t)sub_14004ea90;
    } else {
        sub_14004eb70(a2, v4, v2, /*out rsi*/ &v5, /*out rdi*/ &v6);
        v7 = (uint64_t)sub_14004e4e0;
    }
    v8 = (void *)v6 + 440;
    v6->f0x2c0_64 = v7;
    sub_14004eb70(v3 + v5, v4, v8, /*out rdi*/ &v9);
    v10 = (v9->f0x3c_8 & 2) != 0 ? (v1 ? 0 : (uint64_t)sub_140053e60) : (v1 ? 0 : (uint64_t)sub_1400546f0);
    v9->f0x2c8_64 = (uint64_t)sub_14004e4e0;
    v9->f0x2b0_64 = (uint64_t)v2;
    v9->f0x2b8_64 = (uint64_t)v8;
    v9->f0x2d0_64 = v10;
    return 1;
}
