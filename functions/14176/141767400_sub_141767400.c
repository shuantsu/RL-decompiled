/* sub_141767400 @ 0x141767400
 * 329 bytes, 8 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141767431 (indirect)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141767400(i64 a0@rcx, i32 a1@rdx, i8 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141767400_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint8_t f0x6_8;
            uint8_t f0x7_8;
            uint8_t f0x8_8;
            uint8_t f0x9_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2];
            uint32_t f0x2_32;
            uint32_t f0x6_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141767400_32) == 10, "");

// 0x141767400 sub_141767400 (329 bytes)
// likely: the result (heuristic)
int8_t sub_141767400(void *a1, uint64_t a2, uint8_t a3, void *a4)
{
    uint64_t v1, v4, v8;
    uint32_t v2;
    struct s_141767400_32 *v3;
    void *v5, *v6, *v7, *v9;
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24

    VCALL(a4, 6)(a4, a1, (uint32_t)(a2 << 2)) /* likely */;
    if (a3 == 0) {
        return 1;
    }
    if ((uint32_t)a2 < 4) {
        v1 = 0;
    } else {
        v2 = (((uint32_t)a2 - 4) >> 2) + 1;
        v3 = a1 + 6;
        v4 = v2;
        do {
            *(uint8_t *)shadow_2 = *(uint8_t *)((void *)v3 - 3);
            *(uint8_t *)&shadow_2[1] = *(uint8_t *)((void *)v3 - 4);
            *(uint8_t *)&shadow_2[2] = *(uint8_t *)((void *)v3 - 5);
            v5 = (void *)v3 - 6;
            *(uint8_t *)&shadow_2[3] = *(uint8_t *)v5;
            *(uint32_u *)v5 = *(uint32_u *)shadow_2;
            *(uint8_t *)shadow_2 = v3->f0x1_8;
            *(uint8_t *)&shadow_2[1] = v3->f0x0_8;
            *(uint8_t *)&shadow_2[2] = *(uint8_t *)((void *)v3 - 1);
            v6 = (void *)v3 - 2;
            *(uint8_t *)&shadow_2[3] = *(uint8_t *)v6;
            *(uint32_u *)v6 = *(uint32_u *)shadow_2;
            *(uint8_t *)shadow_2 = v3->f0x5_8;
            *(uint8_t *)&shadow_2[1] = v3->f0x4_8;
            *(uint8_t *)&shadow_2[2] = v3->f0x3_8;
            *(uint8_t *)&shadow_2[3] = v3->f0x2_8;
            v3->f0x2_32 = *(uint32_u *)shadow_2;
            *(uint8_t *)shadow_2 = v3->f0x9_8;
            *(uint8_t *)&shadow_2[1] = v3->f0x8_8;
            *(uint8_t *)&shadow_2[2] = v3->f0x7_8;
            *(uint8_t *)&shadow_2[3] = v3->f0x6_8;
            v3->f0x6_32 = *(uint32_u *)shadow_2;
            v3 = (void *)v3 + 16;
            v4 = v4 - 1;
        } while (v4 != 0);
        v1 = v2 << 2;
    }
    if ((uint32_t)v1 < (uint32_t)a2) {
        v7 = a1 + 2 + (v1 << 2);
        v8 = (uint32_t)a2 - (uint32_t)v1;
        do {
            *(uint8_t *)shadow_2 = *(uint8_t *)(v7 + 1);
            *(uint8_t *)&shadow_2[1] = *(uint8_t *)v7;
            *(uint8_t *)&shadow_2[2] = *(uint8_t *)(v7 - 1);
            v9 = v7 - 2;
            *(uint8_t *)&shadow_2[3] = *(uint8_t *)v9;
            *(uint32_u *)v9 = *(uint32_u *)shadow_2;
            v7 = v7 + 4;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    return 1;
}
