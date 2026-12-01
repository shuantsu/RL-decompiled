/* class_142012938::vf26 @ 0x1413f98b0
 * name: class_142012938::vf26 (vtable); C name class_142012938__vf26
 * 649 bytes, 20 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f98f2 (indirect)
 *   0x1413f990a (indirect)
 *   0x1413f9919 strcpy_s (import)
 *   0x1413f997b sub_14170ff60
 *   0x1413f9991 sub_14170df40
 *   0x1413f99b6 sub_141716a70
 *   0x1413f99cd sub_1417117d0
 *   0x1413f99d8 __intrinsic_setjmp (import)
 *   0x1413f9a1b sub_1417170d0
 *   0x1413f9a2a sub_141710a90
 *   0x1413f9a41 sub_1417117d0
 *   0x1413f9a4c __intrinsic_setjmp (import)
 *   0x1413f9a69 (indirect)
 *   0x1413f9a78 __security_check_cookie
 *   0x1413f9aad (indirect)
 *   0x1413f9ae7 sub_141710710
 *   0x1413f9af9 (indirect)
 *   0x1413f9b0e sub_1417117d0
 *   0x1413f9b19 __intrinsic_setjmp (import)
 *   0x1413f9b2d sub_141710480
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142012a70 "1.5.13"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14251f348 g_14251f348 read 8
 * class: class_142012938 (slot 26, introduced)
 * vtable slots:
 *   slot 26 of 0x142012938 vtable_142012938 [code]
 * interface:
 *   signature: i8@rax class_142012938__vf26(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f98b0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_1413f98b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f98b0_2) == 24, "");

struct s_14170df40_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f98b0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f98b0_32) == 8, "");

struct s_141716a70_0; /* likely: accessed elsewhere (types.h) */

struct s_1417117d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f98b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413f98b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f98b0_33) == 24, "");

struct s_1417170d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1413f98b0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f98b0_34) == 8, "");

struct s_14170d830_0; /* likely: accessed elsewhere (types.h) */

struct s_141710a90_1; /* likely: accessed elsewhere (types.h) */

struct s_141710a90_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f98b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413f98b0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f98b0_35) == 24, "");

struct s_1413f98b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f98b0_36) == 32, "");

struct s_141710710_0; /* likely: accessed elsewhere (types.h) */

struct s_141710480_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f98b0 class_142012938__vf26 (649 bytes)
// likely: the result (heuristic)
int8_t class_142012938__vf26(uint64_t a1, void *a2, struct s_1413f98b0_2 *a3)
{
    struct s_14170df40_0 *v1;
    void *v2, *v5, *v7, *v12, *v14;
    int32_t v3;
    struct s_1413f98b0_34 *v4;
    uint64_t v6, v10, v13;
    uint32_t v8, v11;
    struct s_1413f98b0_36 *v9;
    uint8_t local_218[80];
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint8_t local_12c[260];

    v1 = (struct s_14170df40_0 *)(*(uint64_u *)&g_1423a8840 ^ (uint64_t)local_218);
    local_1c8 = (uint64_t)a3;
    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_14170df40_0 *)VCALL(a2, 2)(a2) /* likely */;
    if ((uint8_t)(uint64_t)v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)a2;
    local_1c0 = 0;
    strcpy_s(local_12c, 256, VTCALL(v2, 1)(a2) /* likely */) /* likely */;
    local_1a8 = *(uint32_u *)a3->f0x10_64;
    local_1a4 = *(uint32_u *)(a3->f0x10_64 + 4);
    v3 = a3->f0x0_32;
    if (v3 < 1) {
        v1 = (struct s_14170df40_0 *)(uint64_t)(uint32_t)v3;
        return 0;
    }
    if (v3 < 3) {
        local_19c = 6;
    } else {
        if (v3 > 4) {
            v1 = (struct s_14170df40_0 *)(uint64_t)(uint32_t)v3;
            return 0;
        }
        local_19c = 2;
    }
    local_1a0 = 8;
    v1 = (struct s_14170df40_0 *)sub_14170ff60("1.5.13", &local_1b8, sub_1413fa810, 0);
    local_1b8 = (uint64_t)v1;
    if (v1 == NULL) {
        return 0;
    }
    v1 = (struct s_14170df40_0 *)sub_14170df40(v1);
    local_1b0 = (uint64_t)v1;
    if (v1 == NULL) {
        return 0;
    }
    sub_141716a70(local_1b8, a2, sub_1413fa8e0, 0);
    v1 = (struct s_14170df40_0 *)__intrinsic_setjmp(sub_1417117d0(local_1b8, longjmp, 256), local_218, 256) /* likely */;
    if ((uint32_t)(uint64_t)v1 != 0) {
        return 0;
    }
    v4 = *(ptr_u *)(local_1c8 + 16);
    sub_1417170d0(local_1b8, local_1b0, v4->f0x0_32, v4->f0x4_32, local_1a0, local_19c, 0, 0, 0);
    sub_141710a90(local_1b8, local_1b0);
    v1 = (struct s_14170df40_0 *)__intrinsic_setjmp(sub_1417117d0(local_1b8, longjmp, 256), local_218, 256) /* likely */;
    if ((uint32_t)(uint64_t)v1 == 0) {
        v5 = *(ptr_u *)&g_14251f348;
        v6 = local_1c8 + 16;
        v7 = (void *)VCALL(v5, 10)(v5, (uint64_t)*(uint32_u *)(*(uint64_u *)v6 + 4) << 3, 0) /* likely */;
        local_1c0 = (uint64_t)v7;
        if (local_1a4 != 0) {
            v8 = 0;
            do {
                v9 = *(ptr_u *)v6;
                v10 = v8;
                v11 = v8 + 1;
                *(uint64_u *)(v7 + (v10 << 3)) = v9->f0x8_64 * v10 + v9->f0x18_64;
                v8 = v11;
            } while (v8 < local_1a4);
        }
        sub_141710710(local_1b8, v7);
        v12 = *(ptr_u *)&g_14251f348;
        VCALL(v12, 12)(v12, v7) /* likely */;
        v1 = (struct s_14170df40_0 *)__intrinsic_setjmp(sub_1417117d0(local_1b8, longjmp, 256), local_218, 256) /* likely */;
        if ((uint32_t)(uint64_t)v1 == 0) {
            sub_141710480(local_1b8, 0);
            return 1;
        }
    } else {
        v13 = local_1c0;
        if (v13 != 0) {
            v14 = *(ptr_u *)&g_14251f348;
            VCALL(v14, 12)(v14, v13, /*out rax*/ &v1) /* likely */;
        }
    }
    return 0;
}
