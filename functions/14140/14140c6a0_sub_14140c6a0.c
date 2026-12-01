/* sub_14140c6a0 @ 0x14140c6a0
 * 457 bytes, 10 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140c6b2 __chkstk
 *   0x14140c6ff sub_141470be0
 *   0x14140c72e sub_141470be0
 *   0x14140c76d (indirect)
 *   0x14140c815 sub_141470ec0
 *   0x14140c82f sub_141470e20
 *   0x14140c839 sub_141470e20
 *   0x14140c84c __security_check_cookie
 * structure: 5 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i8@rax sub_14140c6a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14140c6a0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140c6a0_0) == 24, "");

struct s_14140c6a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14140c6a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140c6a0_1) == 24, "");

struct s_14140c6a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140c6a0_32) == 32, "");

// 0x14140c6a0 sub_14140c6a0 (457 bytes)
// likely: the result (heuristic)
int8_t sub_14140c6a0(struct s_14140c6a0_0 *a1, struct s_14140c6a0_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2, *v5;
    uint32_t v3, v4, v9, v12, v14;
    uint8_t v6, v10;
    uint64_t v7, v8;
    uint16_t v11;
    struct s_14140c6a0_32 *v13;
    uint64_t local_18e8;
    uint8_t local_18d8[16];
    uint64_t local_18c8;
    uint8_t local_1898[2048];
    uint8_t local_1098[16];
    uint64_t local_1088;
    uint8_t local_1058[4096];

    __chkstk();
    sub_141470be0(local_18d8, 9, a1->f0x8_32 << 1, 9, local_1898, 2048);
    sub_141470be0(local_1098, 1, a1->f0x8_32, a1->f0x0_32, local_1058, 4096);
    v1 = (void *)local_18c8;
    v2 = (void *)local_1088;
    v3 = (uint32_t)(((uint64_t)a1->f0x8_32 << 1) + 3) & 0xfffffffc;
    if (a1->f0xc_32 != 0) {
        v4 = 0;
        do {
            v5 = (void *)a1->f0x10_64;
            if ((uint32_t)VCALL(v5, 10)(v5, v1, v3) /* likely */ != v3) {
                v6 = 0;
                goto L_b8;
            }
            if (a1->f0x8_32 == 0) goto continue_14140c7f0;
            v7 = 0;
            v8 = 2;
            v9 = 0;
            do {
                v10 = *(uint8_t *)(v1 + v7);
                v11 = ((uint16_t)*(uint8_t *)(v1 + (uint32_t)(v7 + 1)) << 8) | v10;
                v12 = v9 + 1;
                *(uint8_t *)(v2 + (uint32_t)(v8 - 2)) = (uint8_t)(v11 >> 7) & 0xf8;
                *(uint8_t *)(v2 + (uint32_t)(v8 - 1)) = (uint8_t)(v11 >> 2) & 0xf8;
                *(uint8_t *)(v2 + (uint32_t)v8) = v10 << 3;
                *(uint8_t *)(v2 + (uint32_t)(v8 + 1)) = 255;
                v7 = (uint32_t)(v7 + 2);
                v8 = (uint32_t)v8 + 4;
                v9 = v12;
            } while (v9 < a1->f0x8_32);
        continue_14140c7f0:
            v13 = (struct s_14140c6a0_32 *)a2->f0x10_64;
            local_18e8 = a4;
            sub_141470ec0(local_1098, v13->f0x8_64 * v4 + v13->f0x18_64, 0, a3);
            v14 = v4 + 1;
            v4 = v14;
        } while (v4 < a1->f0xc_32);
    }
    v6 = 1;
L_b8:
    sub_141470e20(local_1098);
    sub_141470e20(local_18d8);
    return v6;
}
