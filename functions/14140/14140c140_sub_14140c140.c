/* sub_14140c140 @ 0x14140c140
 * 546 bytes, 11 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140c152 __chkstk
 *   0x14140c1a2 sub_141470be0
 *   0x14140c1d2 sub_141470be0
 *   0x14140c201 sub_141470be0
 *   0x14140c227 (indirect)
 *   0x14140c26d (indirect)
 *   0x14140c301 sub_141470ec0
 *   0x14140c31f sub_141470e20
 *   0x14140c32c sub_141470e20
 *   0x14140c336 sub_141470e20
 *   0x14140c349 __security_check_cookie
 * structure: 6 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i8@rax sub_14140c140(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14140c140_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140c140_0) == 28, "");

struct s_14140c140_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14140c140_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140c140_1) == 24, "");

struct s_14140c140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140c140_32) == 32, "");

// 0x14140c140 sub_14140c140 (546 bytes)
// likely: the result (heuristic)
int8_t sub_14140c140(struct s_14140c140_0 *a1, struct s_14140c140_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v6, *v7, *v9;
    uint32_t v2, v3, v8, v13, v16;
    uint8_t v4, v12;
    uint64_t v5, v10, v11, v15;
    struct s_14140c140_32 *v14;
    uint64_t local_1038;
    uint64_t local_1028;
    uint8_t local_1018[16];
    uint64_t local_1008;
    uint8_t local_fd8[768];
    uint8_t local_cd8[16];
    uint64_t local_cc8;
    uint8_t local_c98[1024];
    uint8_t local_898[16];
    uint64_t local_888;
    uint8_t local_858[2048];

    __chkstk();
    local_1028 = a4;
    sub_141470be0(local_1018, 3, a1->f0x18_32, 3, local_fd8, 768);
    sub_141470be0(local_cd8, 9, a1->f0x8_32, 9, local_c98, 1024);
    sub_141470be0(local_898, 3, a1->f0x8_32, a1->f0x0_32, local_858, 2048);
    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x18_32 * 3;
    v3 = (a1->f0x8_32 + 3) & 0xfffffffc;
    if ((uint32_t)VCALL(v1, 10)(v1, local_1008, v2) /* likely */ != v2) {
        v4 = 0;
    } else {
        v5 = local_cc8;
        v6 = (void *)local_888;
        v7 = (void *)local_1008;
        if (a1->f0xc_32 != 0) {
            v8 = 0;
            do {
                v9 = (void *)a1->f0x10_64;
                if ((uint32_t)VCALL(v9, 10)(v9, v5, v3) /* likely */ != v3) {
                    v4 = 0;
                    goto L_b10;
                }
                if (a1->f0x8_32 == 0) goto continue_14140c2d7;
                v10 = 0;
                v11 = 2;
                do {
                    v12 = *(uint8_t *)(v10 + v5);
                    v13 = (uint32_t)v10 + 1;
                    *(uint8_t *)(v6 + (uint32_t)(v11 - 2)) = *(uint8_t *)(v7 + (uint64_t)v12 * 3);
                    *(uint8_t *)(v6 + (uint32_t)(v11 - 1)) = *(uint8_t *)(v7 + ((uint32_t)(((uint64_t)v12 << 1) + 1) + v12));
                    *(uint8_t *)(v6 + (uint32_t)v11) = *(uint8_t *)(v7 + (v12 + (((uint64_t)v12 + 1) << 1)));
                    v10 = v13;
                    v11 = (uint32_t)v11 + 3;
                } while (v13 < a1->f0x8_32);
            continue_14140c2d7:
                v14 = (struct s_14140c140_32 *)a2->f0x10_64;
                v15 = v14->f0x8_64 * v8 + v14->f0x18_64;
                local_1038 = local_1028;
                sub_141470ec0(local_898, v15, 0, a3);
                v16 = v8 + 1;
                v8 = v16;
            } while (v8 < a1->f0xc_32);
        }
        v4 = 1;
    }
L_b10:
    sub_141470e20(local_898);
    sub_141470e20(local_cd8);
    sub_141470e20(local_1018);
    return v4;
}
