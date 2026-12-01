/* sub_140b064c0 @ 0x140b064c0
 * 369 bytes, 26 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b06565 sub_140b02fa0
 *   0x140b0659e sub_140af3ff0
 *   0x140b065a8 sub_140afe370
 *   0x140b065fe sub_1405d54c0
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422fc0a0 g_1422fc0a0 read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 * interface:
 *   signature: void sub_140b064c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b064c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[96];
    uint64_t f0xd0_64; /* pointer */
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b064c0_1) == 220, "");

struct s_140b064c0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[44];
            uint64_t f0x40_64; /* struct s_140b064c0_0 * */
            uint8_t _pad_0x48[120];
            uint64_t f0xc0_64;
            uint8_t _pad_0xc8[196];
            uint32_t f0x18c_32;
            uint8_t _pad_0x190[208];
            uint64_t f0x260_64; /* struct s_140b064c0_1 * */
            uint8_t _pad_0x268[104];
            uint8_t f0x2d0_8;
            uint8_t _pad_0x2d1[47];
            uint32_t f0x300_32;
            uint8_t _pad_0x304[4];
            uint32_t f0x308_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[720];
            uint32_t f0x2d0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b064c0_0) == 780, "");

// 0x140b064c0 sub_140b064c0 (369 bytes)
void sub_140b064c0(struct s_140b064c0_0 *a1, struct s_140b064c0_1 *a2)
{
    uint32_t v1, v3, v7, v9;
    struct s_140b064c0_0 *v2;
    struct s_140b064c0_1 *v4;
    bool v5;
    int32_t v6, v8;
    uint64_t v10;

    if (*(uint32_u *)&g_1422fc0a0 == 0 && *(uint32_u *)&g_1423b8e00 == 0) {
        a1->f0x260_64 = 0;
        return;
    }
    a1->f0x2d0_32 = a1->f0x2d0_32 | 0x40000;
    v1 = a1->f0x2d0_32;
    if (!((a1->f0x10_32 >> 25) & 1)) {
        v2 = a1;
        for (;;) {
            if (((uint64_t)v2->f0x10_32 & 0x600) != 0) break;
            v2 = (struct s_140b064c0_0 *)v2->f0x40_64;
            if (v2 == NULL) {
                v3 = 0;
                goto L_b9;
            }
        }
    }
    v3 = 1;
L_b9:
    v4 = (struct s_140b064c0_1 *)a1->f0x260_64;
    a1->f0x2d0_32 = v1 & 0xfffffffd;
    v5 = v3 != 0;
    if (!v5) {
        sub_140b02fa0(a1, a2 != v4);
    }
    a1->f0x260_64 = (uint64_t)a2;
    if (a2 == NULL) {
        a1->f0x300_32 = 0;
        a1->f0x18c_32 = a1->f0x18c_32 & 0xefffffff;
    } else {
        a1->f0x300_32 = a2->f0x6c_32;
        if (((a1->f0x2d0_8 & 1) != 0 || (v1 & 0x88) == 128) && !v5) {
            sub_140af3ff0(a1, 0);
        } else {
            sub_140afe370(a1);
        }
        v6 = a1->f0x308_32;
        if (v6 < 0) {
            v7 = 0;
        } else {
            v8 = a2->f0xd8_32;
            if (v6 >= v8 || v8 < 1) {
                v7 = 0;
            } else {
                v7 = *(uint32_u *)(a2->f0xd0_64 + ((int64_t)v6 << 2));
            }
        }
        v9 = a1->f0x18c_32;
        v10 = a1->f0xc0_64;
        a1->f0x18c_32 = (((v7 << 28) ^ v9) & 0x10000000) ^ v9;
        if (v10 == 0 || a2 != v4) {
            sub_1405d54c0(a1);
        }
    }
    return;
}
