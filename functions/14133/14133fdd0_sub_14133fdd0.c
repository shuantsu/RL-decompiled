/* sub_14133fdd0 @ 0x14133fdd0
 * 298 bytes, 6 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133fdef __chkstk
 *   0x14133fe12 sub_1412dd4f0
 *   0x14133fe2b sub_1400518b0
 *   0x14133fe3c sub_140051990
 *   0x14133fe72 sub_1412ddb00
 *   0x14133fea6 sub_14004eb70
 *   0x14133feb7 sub_14004ee50
 *   0x14133feed sub_1412ddb00
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ce34 g_14255ce34 read 4
 * interface:
 *   signature: i32@rax sub_14133fdd0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14133fdd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[868];
    uint32_t f0x364_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133fdd0_32) == 872, "");

// 0x14133fdd0 sub_14133fdd0 (298 bytes)
// likely: the result (heuristic)
int32_t sub_14133fdd0(void *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v10;
    void *v2, *v5, *v9;
    uint64_t v3, v4, v7, v8;
    struct s_14133fdd0_32 *v6;

    __chkstk();
    v1 = *(uint32_u *)&g_14255ce34;
    sub_1412dd4f0(a1 + 688);
    v2 = a1 + 192;
    v3 = (uint32_t)(a3 << 3);
    if ((v1 & 0x200) == 0) {
        sub_14004eb70(a2, v3, v2, /*out rdi*/ &v4, /*out rsi*/ &v5);
        sub_14004ee50(a2, (uint32_t)v4, v5 + 440, /*out rsi*/ &v6);
        v7 = sub_1412ddb00((void *)v6 + 688, (void *)v6 + 192, (void *)v6 + 440, sub_14004e4e0, sub_14004ea90, 0);
    } else {
        sub_1400518b0(a2, v3, v2, /*out rdi*/ &v8, /*out rsi*/ &v9);
        sub_140051990(a2, (uint32_t)v8, v9 + 440, /*out rsi*/ &v6);
        v7 = sub_1412ddb00((void *)v6 + 688, (void *)v6 + 192, (void *)v6 + 440, sub_140051a80, sub_140051b50, 0);
    }
    if ((uint32_t)v7 == 0) {
        v10 = 0;
    } else {
        v6->f0x364_32 = v6->f0x364_32 | 1;
        v10 = 1;
    }
    return v10;
}
