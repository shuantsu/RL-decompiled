/* sub_14103ab40 @ 0x14103ab40
 * 375 bytes, 19 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103ab83 __chkstk
 *   0x14103ac13 sub_14100c690
 *   0x14103ac21 sub_14103b2b0
 *   0x14103ac63 sub_1410883e0
 *   0x14103ac98 sub_14103a8a0
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f1d4f8 "CAkVPLMixBusNode::ConsumeInputConnectionsWithFeedback"
 * globals:
 *   0x14238fe7c g_14238fe7c read 2
 * interface:
 *   signature: void sub_14103ab40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rbx, rbp, rsi, rdi, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14103ab40_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64; /* struct s_14103ab40_32 * */
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[140];
            uint8_t f0xb8_8;
            uint8_t _pad_0xb9[7];
            uint64_t f0xc0_64; /* struct s_14103ab40_33 * */
            uint32_t f0xc8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[184];
            uint32_t f0xb8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103ab40_0) == 204, "");

struct s_14103ab40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14103ab40_32 * */
    uint8_t _pad_0x18[280];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[116];
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103ab40_32) == 428, "");

struct s_14103ab40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103ab40_33) == 20, "");

// 0x14103ab40 sub_14103ab40 (375 bytes)
// likely: that there is no result (heuristic)
void sub_14103ab40(struct s_14103ab40_0 *a1)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t v1, v2, v3, v5, v6, v12, v13;
    struct s_14103ab40_32 *v4;
    uint32_t v7, v8, v9, v10;
    struct s_14103ab40_33 *v11;
    uint8_t local_58[48];
    uint8_t local_28[16];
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
    v1 = a1->f0x28_32;
    shadow_0 = rbx;
    shadow_1 = rsi;
    v2 = v1 << 3;
    shadow_2 = rdi;
    shadow_3 = r12;
    v3 = v2 + 15;
    if (v3 <= v2) {
        v3 = 0xffffffffffffff0;
    }
    __chkstk();
    v4 = (struct s_14103ab40_32 *)a1->f0x20_64;
    v5 = (uint64_t)local_58 - (v3 & 0xfffffffffffffff0);
    v6 = v5 + 48;
    if (v4 == NULL) {
        return;
    }
    v7 = 0;
    v8 = 0;
    do {
        v9 = v4->f0x1a8_32;
        if ((uint8_t)(v9 & 3) != 3 && ((uint8_t)(v9 >> 2) & 1) != 0) {
            *(ptr_u *)(v6 + ((uint64_t)v7 << 3)) = v4;
            v7 = v7 + 1;
            v8 = v8 + v4->f0x130_32;
        }
        v4 = (struct s_14103ab40_32 *)v4->f0x10_64;
    } while (v4 != NULL);
    if (v7 == 0) {
        return;
    }
    v10 = a1->f0xb8_32;
    if ((v10 & 0xf00) == 768) {
        return;
    }
    if (a1->f0xc8_32 == 0) {
        v11 = (struct s_14103ab40_33 *)sub_14103b2b0(a1, sub_14100c690(), v10);
    } else {
        v11 = (struct s_14103ab40_33 *)a1->f0xc0_64;
    }
    if (v11 == NULL) {
        return;
    }
    if (v11->f0x0_64 == 0) {
        v12 = a1->f0xb8_8 * (uint32_t)*(uint16_u *)&g_14238fe7c;
        *(ptr_u *)(v5 + 32) = "CAkVPLMixBusNode::ConsumeInputConnectionsWithFeedback";
        v13 = sub_1410883e0(0, 1, v12 << 2, 16);
        if (v13 == 0) {
            return;
        }
        v11->f0x10_16 = *(uint16_u *)&g_14238fe7c;
        v11->f0x0_64 = v13;
        v11->f0x12_16 = 0;
    }
    *(uint8_t *)(v5 + 40) = 0;
    *(uint64_u *)(v5 + 32) = v6;
    sub_14103a8a0(a1, local_28, v8, v7, v6, 0);
    return;
}
