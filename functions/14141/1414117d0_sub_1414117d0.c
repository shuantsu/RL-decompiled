/* sub_1414117d0 @ 0x1414117d0
 * 355 bytes, 20 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141180c sub_1413cb140
 *   0x141411821 (indirect)
 *   0x141411836 sub_14145c200
 *   0x1414118f8 sub_1413d7710
 *   0x141411912 sub_14135f700
 *   0x141411923 __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142011838 g_142011838 stored
 *   0x142011860 g_142011860 stored
 *   0x1422b5a40 g_1422b5a40 stored
 * interface:
 *   signature: i8@rax sub_1414117d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200d918; /* likely: a class, its layout is in types.h */

struct s_1414117d0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414117d0_2) == 8, "");

struct class_142011708; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1414117d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414117d0_32) == 107, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1414117d0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414117d0_33) == 16, "");

// 0x1414117d0 sub_1414117d0 (355 bytes)
// likely: the result (heuristic)
int8_t sub_1414117d0(struct class_14200d918 *a1, struct class_142011708 *a2, struct s_1414117d0_2 *a3, uint8_t a4, uint64_t a5)
{
    struct s_1414117d0_32 *v1;
    struct s_14135f700_0 *v2;
    bool v3;
    float v4, v5, v6, v7, v11, v13;
    struct s_1414117d0_33 *v8;
    uint32_t v9, v10;
    uint8_t v12;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint64_t local_40;

    v1 = (struct s_1414117d0_32 *)a5;
    if (v1 == NULL || (v1->f0x6a_8 & 1) == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_14135f700_0 *)sub_1413cb140(v1);
    }
    VCALL(&a2->f0x10_64, 5)((void *)a2 + 16, &local_58) /* likely */;
    v3 = v2 == NULL;
    if (v3) {
        v4 = as_f32(local_50);
        v5 = as_f32(local_58);
        v6 = as_f32(local_4c);
        v7 = as_f32(local_54);
    } else {
        v8 = (struct s_1414117d0_33 *)sub_14145c200(v2, &local_48, &local_58);
        v6 = v8->f0xc_f32;
        v9 = v8->f0x8_32;
        v7 = v8->f0x4_f32;
        v10 = v8->f0x0_32;
        local_58 = v10;
        local_54 = as_u32(v7);
        local_50 = v9;
        local_4c = as_u32(v6);
        v4 = as_f32(v9);
        v5 = as_f32(v10);
    }
    v11 = a3->f0x0_f32;
    if (!(v4 >= v11)) {
        v12 = 0;
    } else if (!(v11 >= v5)) {
        v12 = 0;
    } else {
        v13 = a3->f0x4_f32;
        if (!(v6 >= v13)) {
            v12 = 0;
        } else if (!(v13 >= v7)) {
            v12 = 0;
        } else if (a4 == 0) {
            v12 = 1;
        } else {
            local_60 = 0;
            local_68 = (uint64_t)&g_142011838;
            local_48 = (uint64_t)&g_142011860;
            local_40 = 0;
            if (v3) {
                local_60 = (uint64_t)&g_1422b5a40;
            } else {
                local_40 = (uint64_t)v2;
            }
            v12 = (uint8_t)sub_1413d7710(a1, v2 != NULL ? (uint64_t)&local_48 : (uint64_t)&local_68, v11, v13);
        }
    }
    if (!v3) {
        sub_14135f700(v2);
    }
    return v12;
}
