/* class_141dff9f0::vf4 @ 0x14149fd60
 * name: class_141dff9f0::vf4 (vtable); C name class_141dff9f0__vf4
 * 675 bytes, 31 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149fd89 (indirect)
 *   0x14149fdcd (indirect)
 *   0x14149fe09 class_142070868::class_142070868
 *   0x14149fe24 class_14201c340::class_14201c340
 *   0x14149fe50 (indirect)
 *   0x14149fe89 class_1420133e0::class_1420133e0
 *   0x14149fea6 (indirect)
 *   0x14149fee2 class_1420159c0::class_1420159c0
 *   0x14149ff01 class_14201c9c8::class_14201c9c8
 *   0x14149ff1a (indirect)
 *   0x14149ff5b class_142011a40::class_142011a40
 *   0x14149ff7a class_14201b370::class_14201b370
 *   0x14149ffaa (indirect)
 *   0x14149ffd7 class_14201ade0::class_14201ade0
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_141dff9f0 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x141dff9f0 vtable_141dff9f0 [code]
 * interface:
 *   signature: i64@rax class_141dff9f0__vf4(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14149fd60_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14149fd60_32 * */
    uint64_t f0x8_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149fd60_2) == 16, "");

struct s_14149fd60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141467800_3 * */
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149fd60_1) == 72, "");

struct s_14149fd60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149fd60_32) == 8, "");

struct class_142070868; /* likely: a class, its layout is in types.h */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct class_1420133e0; /* likely: a class, its layout is in types.h */

struct class_1420159c0; /* likely: a class, its layout is in types.h */

struct s_141467800_3; /* likely: accessed elsewhere (types.h) */

struct class_142011a40; /* likely: a class, its layout is in types.h */

struct class_14201ade0; /* likely: a class, its layout is in types.h */

// 0x14149fd60 class_141dff9f0__vf4 (675 bytes)
// likely: the result (heuristic)
uint64_t class_141dff9f0__vf4(uint64_t a1, struct s_14149fd60_1 *a2, struct s_14149fd60_2 *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1;
    uint64_t v2, v6, v10, v18, v22;
    struct s_14149fd60_32 *v3;
    void *v4, *v7, *v12, *v16, *v20;
    struct class_14201ade0 *v5;
    struct class_142011a40 *v8;
    struct class_142010d80 *v9;
    struct s_14135f680_0 *v11, *v15, *v19, *v23;
    struct class_1420159c0 *v13;
    struct s_141467800_3 *v14;
    struct class_1420133e0 *v17;
    struct class_142070868 *v21;
    uint32_t local_18;

    v1 = a6;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (struct s_14149fd60_32 *)a3->f0x0_64;
        v2 = VCALL(v3, 4)(v3) /* likely */;
    }
    if ((uint32_t)v2 == 1) {
        v4 = *(ptr_u *)&g_14251f348;
        a6 = 322;
        v5 = (struct class_14201ade0 *)VCALL(v4, 14)(v4, a4, 120, &a6) /* likely */;
        if (v5 == NULL) {
            return 0;
        }
        v6 = a2->f0x18_64;
        local_18 = *(uint32_u *)a5;
        return class_14201ade0__ctor(v5, a3->f0x0_64, v6, a4, &local_18);
    }
    if ((uint32_t)v2 == 3) {
        v7 = (void *)a2->f0x40_64;
        v8 = (struct class_142011a40 *)VCALL(v7, 10)(v7, 840, 0) /* likely */;
        if (v8 == NULL) {
            v9 = NULL;
        } else {
            v10 = a2->f0x18_64;
            v11 = (struct s_14135f680_0 *)a3->f0x8_64;
            a6 = *(uint32_u *)a5;
            v9 = (struct class_142010d80 *)class_142011a40__ctor(v8, a3->f0x0_64, v11, v10, a4, &a6, 0);
        }
        if ((uint64_t)v8 != 0xfffffffffffffeb8) {
            class_14201b370__ctor((struct class_14201b370 *)((uint64_t)v8 + 328), v9);
        }
    } else if ((uint32_t)v2 == 4) {
        v12 = (void *)a2->f0x40_64;
        v13 = (struct class_1420159c0 *)VCALL(v12, 10)(v12, 432, 0) /* likely */;
        if (v13 == NULL) {
            v9 = NULL;
        } else {
            v14 = (struct s_141467800_3 *)a2->f0x18_64;
            v15 = (struct s_14135f680_0 *)a3->f0x8_64;
            a6 = *(uint32_u *)a5;
            v9 = (struct class_142010d80 *)class_1420159c0__ctor(v13, a3->f0x0_64, v15, v14, a4, &a6);
        }
        if ((uint64_t)v13 != 0xfffffffffffffeb8) {
            class_14201c9c8__ctor((struct class_14201c9c8 *)((uint64_t)v13 + 328), v9);
        }
    } else if ((uint32_t)v2 == 5) {
        v16 = (void *)a2->f0x40_64;
        v17 = (struct class_1420133e0 *)VCALL(v16, 10)(v16, 384, 0) /* likely */;
        if (v17 == NULL) {
            v9 = NULL;
        } else {
            v18 = a2->f0x18_64;
            v19 = (struct s_14135f680_0 *)a3->f0x8_64;
            a6 = *(uint32_u *)a5;
            v9 = (struct class_142010d80 *)class_1420133e0__ctor(v17, a3->f0x0_64, v19, v18, a4, &a6);
        }
    } else {
        if ((uint32_t)v2 != 6) {
            return 0;
        }
        v20 = (void *)a2->f0x40_64;
        v21 = (struct class_142070868 *)VCALL(v20, 10)(v20, 432, 0) /* likely */;
        if (v21 == NULL) {
            v9 = NULL;
        } else {
            v22 = a2->f0x18_64;
            v23 = (struct s_14135f680_0 *)a3->f0x8_64;
            a6 = *(uint32_u *)a5;
            v9 = (struct class_142010d80 *)class_142070868__ctor(v21, a3->f0x0_64, v23, v22, a4, &a6);
        }
        if ((uint64_t)v21 != 0xfffffffffffffe90) {
            class_14201c340__ctor((struct class_14201c340 *)((uint64_t)v21 + 368), v9);
        }
    }
    return (uint64_t)v9;
}
