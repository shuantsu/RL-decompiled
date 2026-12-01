/* class_142012938::vf8 @ 0x1413f90d0
 * name: class_142012938::vf8 (vtable); C name class_142012938__vf8
 * 577 bytes, 21 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f90db __chkstk
 *   0x1413f9103 sub_141470fb0
 *   0x1413f9172 sub_141363470
 *   0x1413f9185 sub_141363bf0
 *   0x1413f919f sub_1413636d0
 *   0x1413f91c9 sub_141470be0
 *   0x1413f9200 sub_1413634e0
 *   0x1413f921f (indirect)
 *   0x1413f9245 sub_1413f94c0
 *   0x1413f926c sub_141470ec0
 *   0x1413f927b sub_1413634e0
 *   0x1413f92a3 sub_141470e20
 *   0x1413f92c1 sub_141470e20
 *   0x1413f92ff __security_check_cookie
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * class: class_142012938 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x142012938 vtable_142012938 [code]
 * interface:
 *   signature: i8@rax class_142012938__vf8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f90d0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64; /* struct s_1413636d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f90d0_1) == 24, "");

struct class_142012938; /* likely: a class, its layout is in types.h */

struct s_1413636d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f90d0 class_142012938__vf8 (577 bytes)
// likely: the result (heuristic)
int8_t class_142012938__vf8(struct class_142012938 *this, struct s_1413f90d0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v11, v12, v15;
    uint32_t v2, v3, v4, v6, v8, v14, v16, v17, v19;
    uint8_t v5, v18;
    struct s_1413636d0_0 *v7;
    void *v9, *v13;
    int32_t v10;
    uint8_t local_10d8[8];
    uint64_t local_10c8;
    uint64_t local_10c0;
    uint64_t local_10b8;
    uint64_t local_10b0;
    uint64_t local_10a8;
    uint32_t local_1098;
    uint32_t local_1090;
    uint64_t local_1088;
    uint32_t local_1078;
    uint8_t local_1058[4096];

    __chkstk();
    local_10a8 = a4;
    v1 = sub_141470fb0(this);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = *(uint32_u *)((void *)this + 24);
    v3 = *(uint32_u *)((void *)this + 20);
    if (a2->f0x9_8 == 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v4 = 0;
    for (;;) {
        v5 = a2->f0x8_8 & 1;
        local_10c8 = 0;
        local_10c0 = 0;
        local_10b8 = 0;
        local_10b0 = 0;
        if (v5 == 0) {
            v6 = a2->f0x0_32;
            v7 = (struct s_1413636d0_0 *)a2->f0x10_64;
            *(uint32_u *)local_10d8 = 0;
            sub_1413636d0(v7, v6, v4, &local_10c8);
        } else {
            v8 = (uint32_t)sub_141363470(a2->f0x0_32) * v4;
            sub_141363bf0(a2, v8, &local_10c8);
        }
        v9 = (void *)this + 16;
        sub_141470be0(&local_1098, *(uint32_u *)((void *)this + 72), v3, *(uint32_u *)v9, local_1058, 4096);
        v10 = local_1078;
        if (local_1098 == 0 || local_1090 == 0) {
            sub_141470e20(&local_1098, /*out rax*/ &v11);
            return (v11 & 0xffffffffffffff00) | 0;
        }
        if (local_1088 == 0) {
            sub_141470e20(&local_1098, /*out rax*/ &v11);
            return (v11 & 0xffffffffffffff00) | 0;
        }
        if (sub_1413634e0(*(uint32_u *)v9, v2) != 0) {
            v12 = 0;
            do {
                v13 = *(ptr_u *)((void *)this + 32);
                if ((uint32_t)VCALL(v13, 10)(v13, local_1088, (uint32_t)v10) /* likely */ != (uint32_t)v10) {
                    sub_141470e20(&local_1098, /*out rax*/ &v11);
                    return (v11 & 0xffffffffffffff00) | 0;
                }
                v14 = *(uint32_u *)v9;
                if (((v14 - 1) & 0xfffffffd) == 0) {
                    sub_1413f94c0(local_1088, (int64_t)v10, v14, (void *)this + 80);
                }
                v15 = (uint32_t)v12 * local_10c0;
                *(uint64_u *)local_10d8 = local_10a8;
                sub_141470ec0(&local_1098, v15 + local_10b0, 0, a3);
                v12 = (uint32_t)v12 + 1;
            } while (v12 < sub_1413634e0(*(uint32_u *)v9, v2));
        }
        v16 = v3 >> 1;
        v17 = v2 >> 1;
        sub_141470e20(&local_1098);
        v18 = a2->f0x9_8;
        v19 = v4 + 1;
        if (v19 >= v18) {
            v1 = v18;
            break;
        }
        v4 = v19;
        v3 = v16 == 0 ? 1 : v16;
        v2 = v17 == 0 ? 1 : v17;
    }
    return (v1 & 0xffffffffffffff00) | 1;
}
