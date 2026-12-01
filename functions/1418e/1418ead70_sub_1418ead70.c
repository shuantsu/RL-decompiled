/* sub_1418ead70 @ 0x1418ead70
 * 546 bytes, 15 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418eae2d (indirect)
 *   0x1418eae5a sub_14177ad10
 *   0x1418eae6a sub_14177ace0
 *   0x1418eae8c sub_141771df0
 *   0x1418eae9c sub_14177ace0
 *   0x1418eaf19 sub_141935610
 *   0x1418eaf31 sub_14177bfe0
 *   0x1418eaf68 __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14255b968 g_14255b968 read 8
 * interface:
 *   signature: i8@rax sub_1418ead70(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418ead70_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ead70_3) == 16, "");

struct s_1418ead70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ead70_32) == 28, "");

struct s_1418ead70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint64_t f0x30_64; /* struct s_1418ead70_34 * */
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ead70_33) == 62, "");

struct s_1418ead70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ead70_34) == 24, "");

struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418ead70_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ead70_35) == 12, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_1418ead70_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ead70_36) == 12, "");

struct s_141935610_0; /* likely: accessed elsewhere (types.h) */

// 0x1418ead70 sub_1418ead70 (546 bytes)
// likely: the result (heuristic)
int8_t sub_1418ead70(void *a1, uint32_t a2, uint64_t a3, struct s_1418ead70_3 *a4, uint64_t a5, uint8_t a6, uint32_t a7)
{
    struct s_1418ead70_32 *v1;
    uint32_t v2, v4, v9;
    uint8_t v3;
    struct s_1418ead70_33 *v5;
    uint16_t v6;
    struct s_1418ead70_34 *v7;
    struct s_141771df0_2 *v8;
    uint64_t v10;
    float v11;
    void *v12;
    struct s_1418ead70_35 *v13;
    struct s_1418ead70_36 *v14;
    struct s_141935610_0 *v15;
    uint128_t v16;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint8_t local_c0[12];
    uint8_t local_b4[12];
    uint8_t local_a8[12];
    uint8_t local_9c[12];
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint32_t local_70;

    v1 = (struct s_1418ead70_32 *)a5;
    local_e8 = (uint64_t)v1;
    if (a2 == 0) {
        return 1;
    }
    v2 = a7;
    v3 = a6;
    v4 = a2;
    do {
        v5 = *(ptr_u *)a1;
        if ((v5->f0x38_32 & v2) == 0) goto continue_b13;
        v6 = v5->f0x3c_16;
        v7 = (struct s_1418ead70_34 *)v5->f0x30_64;
        if (v6 == 0xffff) {
            v8 = NULL;
        } else {
            v9 = v5->f0x10_32;
            if (((uint8_t)v9 & 2) == 0) {
                v5->f0x10_32 = v9 | 2;
                v10 = *(uint64_u *)&g_14255b968;
                if (v10 != 0) {
                    ((fn_t)v10)(v5->f0x8_64, v7->f0x10_64 + (uint64_t)v6 * 24) /* likely */;
                    v1 = (struct s_1418ead70_32 *)local_e8;
                }
            }
            v8 = (struct s_141771df0_2 *)(v7->f0x10_64 + (uint64_t)v5->f0x3c_16 * 24);
        }
        v11 = v1->f0x18_f32;
        v12 = (void *)v8 + 12;
        v13 = (struct s_1418ead70_35 *)sub_14177ace0(sub_14177ad10(v12, local_c0, v8), local_b4, 0.5f);
        local_d0 = v13->f0x0_64;
        local_c8 = v13->f0x8_32;
        v14 = (struct s_1418ead70_36 *)sub_14177ace0(sub_141771df0(v12, local_a8, v8), local_9c, 0.5f);
        v15 = (struct s_141935610_0 *)local_e8;
        local_e0 = v14->f0x0_64;
        local_d8 = v14->f0x8_32;
        *(uint64_u *)local_90 = 0;
        *(uint64_u *)local_80 = 0;
        *(uint32_u *)local_80 = 0x3f800000;
        *(uint32_u *)local_90 = 0x3f800000;
        local_88 = 0;
        local_78 = 0;
        local_70 = 0x3f800000;
        sub_141935610(v15, &local_d0, &local_e0, local_90, 0, 0, /*out xmm0*/ &v16);
        if (!(as_f32((uint32_t)v16) >= v11 * v11)) {
            if (a4->f0x4_32 == a4->f0x0_32) {
                sub_14177bfe0(a4, 1);
            }
            *(ptr_u *)(a4->f0x8_64 + ((uint64_t)a4->f0x4_32 << 3)) = v5;
            a4->f0x4_32 = a4->f0x4_32 + 1;
            if (v3 != 0) break;
        }
        v1 = (struct s_1418ead70_32 *)local_e8;
    continue_b13:
        a1 = a1 + 8;
        v4 = v4 - 1;
    } while (v4 != 0);
    return 1;
}
