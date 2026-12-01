/* sub_14140c870 @ 0x14140c870
 * 336 bytes, 10 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140c880 __chkstk
 *   0x14140c8ca sub_141470be0
 *   0x14140c8fd (indirect)
 *   0x14140c97b sub_141470ec0
 *   0x14140c992 sub_141470e20
 *   0x14140c9a5 __security_check_cookie
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i8@rax sub_14140c870(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14140c870_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140c870_0) == 24, "");

struct s_14140c870_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14140c870_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140c870_1) == 24, "");

struct s_14140c870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140c870_32) == 32, "");

// 0x14140c870 sub_14140c870 (336 bytes)
// likely: the result (heuristic)
int8_t sub_14140c870(struct s_14140c870_0 *a1, struct s_14140c870_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v5;
    uint32_t v2, v4, v7, v9, v13;
    uint8_t v3;
    uint64_t v6, v8, v10, v11;
    struct s_14140c870_32 *v12;
    uint64_t local_1098;
    uint8_t local_1088[16];
    uint64_t local_1078;
    uint8_t local_1048[4096];

    __chkstk();
    sub_141470be0(local_1088, 1, a1->f0x8_32, a1->f0x0_32, local_1048, 4096);
    v1 = (void *)local_1078;
    v2 = (uint32_t)(((uint64_t)a1->f0x8_32 << 2) + 3) & 0xfffffffc;
    if (a1->f0xc_32 == 0) {
        v3 = 1;
        sub_141470e20(local_1088);
        return v3;
    }
    v4 = 0;
    for (;;) {
        v5 = (void *)a1->f0x10_64;
        if ((uint32_t)VCALL(v5, 10)(v5, v1, v2) /* likely */ != v2) break;
        if (a1->f0x8_32 == 0) goto continue_14140c959;
        v6 = 2;
        v7 = 0;
        do {
            v8 = (uint32_t)(v6 - 1) + (uint64_t)v1;
            v9 = v7 + 1;
            *(uint8_t *)(v1 + (uint32_t)(v6 - 2)) = *(uint8_t *)v8;
            v10 = (uint32_t)v6 + (uint64_t)v1;
            *(uint8_t *)v8 = *(uint8_t *)v10;
            v11 = (uint32_t)(v6 + 1) + (uint64_t)v1;
            *(uint8_t *)v10 = *(uint8_t *)v11;
            *(uint8_t *)v11 = 255;
            v6 = (uint32_t)v6 + 4;
            v7 = v9;
        } while (v7 < a1->f0x8_32);
    continue_14140c959:
        v12 = (struct s_14140c870_32 *)a2->f0x10_64;
        local_1098 = a4;
        sub_141470ec0(local_1088, v12->f0x8_64 * v4 + v12->f0x18_64, 0, a3);
        v13 = v4 + 1;
        if (v13 >= a1->f0xc_32) {
            v3 = 1;
            sub_141470e20(local_1088);
            return v3;
        }
        v4 = v13;
    }
    v3 = 0;
    sub_141470e20(local_1088);
    return v3;
}
