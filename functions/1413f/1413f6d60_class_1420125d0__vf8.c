/* class_1420125d0::vf8 @ 0x1413f6d60
 * name: class_1420125d0::vf8 (vtable); C name class_1420125d0__vf8
 * 481 bytes, 25 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f6d69 __chkstk
 *   0x1413f6d93 sub_141470fb0
 *   0x1413f6dce sub_141470be0
 *   0x1413f6e5a (indirect)
 *   0x1413f6e8c sub_141470ec0
 *   0x1413f6ef8 (indirect)
 *   0x1413f6f15 sub_141470e20
 *   0x1413f6f31 __security_check_cookie
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420125d0 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x1420125d0 vtable_1420125d0 [code]
 * interface:
 *   signature: i8@rax class_1420125d0__vf8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f6d60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413f6d60_32 * */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f6d60_1) == 32, "");

struct class_1420125d0; /* likely: a class, its layout is in types.h */

struct s_1413f6d60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f6d60_32) == 32, "");

// 0x1413f6d60 class_1420125d0__vf8 (481 bytes)
// likely: the result (heuristic)
int8_t class_1420125d0__vf8(struct class_1420125d0 *this, struct s_1413f6d60_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v4, v12, v13, v14;
    void *v2, *v8, *v10, *v16, *v17, *v18, *v20;
    uint8_t v3;
    uint32_t v5, v6, v7, v9, v15, v19;
    struct s_1413f6d60_32 *v11;
    uint64_t local_10b8;
    uint64_t local_10a8;
    uint64_t local_10a0;
    uint32_t local_1098;
    uint32_t local_1090;
    uint64_t local_1088;
    uint32_t local_1078;
    uint8_t local_1058[4096];

    __chkstk();
    local_10a8 = a4;
    local_10a0 = a3;
    v1 = sub_141470fb0(this);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (void *)this + 16;
    sub_141470be0(&local_1098, *(uint32_u *)((void *)this + 56), *(uint32_u *)((void *)this + 20), *(uint32_u *)v2, local_1058, 4096);
    if (local_1098 == 0 || local_1090 == 0) {
        v3 = 0;
        sub_141470e20(&local_1098);
        return (uint64_t)v3;
    }
    v4 = local_1088;
    if (v4 == 0) {
        v3 = 0;
        sub_141470e20(&local_1098);
        return (uint64_t)v3;
    }
    v3 = 1;
    if ((*(uint8_t *)((void *)this + 60) & 0x20) == 0) {
        v5 = *(uint32_u *)((void *)this + 24) - 1;
        v6 = 0xffffffff;
    } else {
        v5 = 0;
        v6 = 1;
    }
    v7 = local_1078;
    v8 = (void *)this + 24;
    if (*(uint32_u *)v8 != 0) {
        v9 = 0;
        for (;;) {
            v10 = *(ptr_u *)((void *)this + 32);
            if ((uint32_t)VCALL(v10, 10)(v10, v4, v7) /* likely */ != v7) {
                v3 = 0;
                break;
            }
            v11 = (struct s_1413f6d60_32 *)a2->f0x10_64;
            v12 = local_10a0;
            v13 = *(uint64_u *)((void *)this + 64);
            v14 = v11->f0x8_64 * v5 + v11->f0x18_64;
            local_10b8 = local_10a8;
            sub_141470ec0(&local_1098, v14, v13, v12);
            v15 = v9 + 1;
            if (v15 >= *(uint32_u *)v8) break;
            v4 = local_1088;
            v5 = v5 + v6;
            v9 = v15;
        }
    }
    if (*(uint32_u *)v2 != 100) {
        sub_141470e20(&local_1098);
        return (uint64_t)v3;
    }
    v16 = (void *)this + 64;
    v17 = *(ptr_u *)v16;
    if (v17 != NULL) {
        *(uint32_u *)v17 = *(uint32_u *)v17 + 1;
    }
    v18 = (void *)a2->f0x18_64;
    if (v18 != NULL) {
        v19 = *(uint32_u *)v18;
        *(uint32_u *)v18 = v19 - 1;
        if (v19 == 1) {
            v20 = *(ptr_u *)&g_14251f348;
            VCALL(v20, 12)(v20, v18) /* likely */;
        }
    }
    a2->f0x18_64 = *(uint64_u *)v16;
    sub_141470e20(&local_1098);
    return (uint64_t)v3;
}
