/* sub_1418eab40 @ 0x1418eab40
 * 548 bytes, 16 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418eac01 (indirect)
 *   0x1418eac20 sub_14177ad10
 *   0x1418eac30 sub_14177ace0
 *   0x1418eac55 sub_141771df0
 *   0x1418eac68 sub_14177ace0
 *   0x1418eacf2 sub_1418eafa0
 *   0x1418ead0a sub_14177bfe0
 *   0x1418ead3c __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x14255b968 g_14255b968 read 8
 * interface:
 *   signature: i8@rax sub_1418eab40(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418eab40_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418eab40_3) == 16, "");

struct s_1418eab40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint64_t f0x30_64; /* struct s_1418eab40_33 * */
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418eab40_32) == 62, "");

struct s_1418eab40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418eab40_33) == 24, "");

struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418eab40_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418eab40_34) == 12, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_1418eab40_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418eab40_35) == 12, "");

// 0x1418eab40 sub_1418eab40 (548 bytes)
// likely: the result (heuristic)
int8_t sub_1418eab40(void *a1, uint32_t a2, uint64_t a3, struct s_1418eab40_3 *a4, uint64_t a5, uint8_t a6, uint32_t a7)
{
    uint32_t v1, v3, v7, v12;
    uint8_t v2;
    struct s_1418eab40_32 *v4;
    uint16_t v5;
    struct s_1418eab40_33 *v6;
    uint64_t v8, v15, v16;
    struct s_141771df0_2 *v9;
    void *v10;
    struct s_1418eab40_34 *v11;
    struct s_1418eab40_35 *v13;
    struct s_141771df0_2 *v14;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;
    uint8_t local_b0[12];
    uint8_t local_a4[12];
    uint8_t local_98[12];
    uint8_t local_8c[12];
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint32_t local_60;

    local_d8 = a5;
    if (a2 == 0) {
        return 1;
    }
    v1 = a7;
    v2 = a6;
    v3 = a2;
    do {
        v4 = *(ptr_u *)a1;
        if ((v4->f0x38_32 & v1) == 0) goto continue_b14;
        v5 = v4->f0x3c_16;
        v6 = (struct s_1418eab40_33 *)v4->f0x30_64;
        if (v5 != 0xffff) {
            v7 = v4->f0x10_32;
            if (((uint8_t)v7 & 2) == 0) {
                v4->f0x10_32 = v7 | 2;
                v8 = *(uint64_u *)&g_14255b968;
                if (v8 != 0) {
                    ((fn_t)v8)(v4->f0x8_64, v6->f0x10_64 + (uint64_t)v5 * 24) /* likely */;
                }
            }
            v9 = (struct s_141771df0_2 *)(v6->f0x10_64 + (uint64_t)v4->f0x3c_16 * 24);
        } else {
            v9 = NULL;
        }
        v10 = (void *)v9 + 12;
        v11 = (struct s_1418eab40_34 *)sub_14177ace0(sub_14177ad10(v10, local_b0, v9), local_a4, 0.5f);
        v12 = v11->f0x8_32;
        local_d0 = v11->f0x0_64;
        local_c8 = v12;
        v13 = (struct s_1418eab40_35 *)sub_14177ace0(sub_141771df0(v10, local_98, v9), local_8c, 0.5f);
        v14 = (struct s_141771df0_2 *)local_d8;
        local_60 = 0x3f800000;
        v15 = v13->f0x0_64;
        local_b8 = v13->f0x8_32;
        local_c0 = v15;
        *(uint64_u *)local_80 = 0;
        *(uint64_u *)local_70 = 0;
        local_78 = 0;
        local_68 = 0;
        *(uint32_u *)local_70 = 0x3f800000;
        *(uint32_u *)local_80 = 0x3f800000;
        sub_1418eafa0((void *)v14 + 12, v14, (void *)v14 + 24, &local_c0, &local_d0, local_80, 1, /*out rax*/ &v16);
        if ((uint8_t)v16 != 0) {
            if (a4->f0x4_32 == a4->f0x0_32) {
                sub_14177bfe0(a4, 1);
            }
            *(ptr_u *)(a4->f0x8_64 + ((uint64_t)a4->f0x4_32 << 3)) = v4;
            a4->f0x4_32 = a4->f0x4_32 + 1;
            if (v2 != 0) break;
        }
    continue_b14:
        a1 = a1 + 8;
        v3 = v3 - 1;
    } while (v3 != 0);
    return 1;
}
