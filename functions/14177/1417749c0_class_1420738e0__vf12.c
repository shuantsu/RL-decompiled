/* class_1420738e0::vf12 @ 0x1417749c0
 * name: class_1420738e0::vf12 (vtable); C name class_1420738e0__vf12
 * 593 bytes, 21 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fbb43, unwind sub_1419fbb4f, unwind sub_1419fbb5b
 * calls:
 *   0x141774a1a sub_141773420
 *   0x141774a26 (indirect)
 *   0x141774a8c sub_141776090
 *   0x141774ad0 sub_141775b10
 *   0x141774b11 sub_1417769f0
 *   0x141774b27 (indirect)
 *   0x141774b56 sub_141776470
 *   0x141774b89 sub_141776e40
 *   0x141774b9d sub_1417096b8
 *   0x141774bcf (indirect)
 *   0x141774bdc (indirect)
 *   0x141774be4 sub_1417734d0
 *   0x141774bf1 __security_check_cookie
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x142073850 g_142073850 stored
 *   0x1420739b0 g_1420739b0 stored
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_1420738e0 (slot 12, introduced)
 * vtable slots:
 *   slot 12 of 0x1420738e0 vtable_1420738e0 [code]
 * interface:
 *   signature: void class_1420738e0__vf12(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420738e0; /* likely: a class, its layout is in types.h; fields used here: f0x8080_64, f0x8090_32 */

struct s_1417749c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417749c0_32) == 40, "");

// 0x1417749c0 class_1420738e0__vf12 (593 bytes)
// likely: that there is no result (heuristic)
void class_1420738e0__vf12(struct class_1420738e0 *this, uint64_t a2, uint64_t a3, uint8_t a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v2, *v5, *v9, *v13, *v16;
    uint32_t v3;
    int32_t v4;
    uint64_t v6, v7, v8, v10, v11, v12;
    uint8_t v14;
    struct s_1417749c0_32 *v15;
    uint8_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8;
    uint8_t local_b4[8];
    uint64_t local_a8;
    uint32_t local_a0;
    uint8_t local_9c;
    uint32_t local_98;
    uint8_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint8_t local_60[8];
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;

    local_80 = 0xfffffffffffffffe;
    local_c8 = a4;
    local_90 = a3;
    local_88 = a2;
    v1 = (void *)a5;
    v2 = (void *)this + 0x80c8;
    local_78 = (uint64_t)v2;
    sub_141773420(v2);
    if ((uint8_t)this->vt->vf3(this) /* likely */ == 0) {
        sub_1417734d0(v2);
        return;
    }
    if ((a6 & this->f0x8090_32) == 0) {
        sub_1417734d0(v2);
        return;
    }
    if (this->f0x8080_64 == 0) {
        sub_1417734d0(v2);
        return;
    }
    local_9c = 1;
    local_98 = 0xffffffff;
    local_94 = 0;
    local_c0 = (uint64_t)&g_1420739b0;
    local_b8 = 1;
    local_a8 = a2;
    local_a0 = 4;
    *(uint64_u *)local_b4 = 4;
    if ((uint8_t)sub_141776090(&local_c0, 4) == 0) {
        v3 = 0;
    } else {
        v4 = *(uint32_u *)&local_b4[4];
        if ((int32_t)(local_a0 - v4) < 4) {
            v3 = 0;
        } else {
            v5 = (void *)local_a8;
            if (v5 == NULL) {
                v3 = 0;
            } else {
                v3 = *(uint32_u *)(v5 + v4);
            }
        }
    }
    local_a8 = 0;
    local_a0 = 0;
    *(uint64_u *)local_b4 = 0;
    v6 = local_c8 != 0 ? (uint64_t)v1 : (uint64_t)&g_141f45ceb;
    v7 = sub_141775b10(v1);
    local_70 = 5;
    local_68 = local_90;
    *(uint32_u *)local_60 = v7;
    *(uint8_t *)&local_60[4] = 7;
    local_58 = v3;
    local_50 = v6;
    v8 = 0xffffffffffffffff;
    do {
        v8 = v8 + 1;
    } while (*(uint8_t *)(v6 + v8) != 0);
    local_6c = (uint32_t)v8 + 13 + v3;
    sub_1417769f0(&local_70, this->f0x8080_64);
    v9 = (void *)this->f0x8080_64;
    VCALL(v9, 3)(v9, local_88, v3) /* likely */;
    local_58 = 15;
    *(uint64_u *)local_60 = 0;
    local_70 = 0;
    v10 = v6 != 0 ? v6 : (uint64_t)&g_141f45ceb;
    v11 = 0xffffffffffffffff;
    do {
        v11 = v11 + 1;
    } while (*(uint8_t *)(v10 + v11) != 0);
    local_54 = v11;
    sub_141776470(&local_70, (uint32_t)v11);
    v12 = *(uint64_u *)local_60;
    v13 = (void *)v10;
    do {
        v14 = *(uint8_t *)v13;
        *(uint8_t *)(v13 + ((v12 != 0 ? v12 : (uint64_t)&local_70) - v10)) = v14;
        v13 = v13 + 1;
    } while (v14 != 0);
    sub_141776e40(this->f0x8080_64, &local_70);
    if (*(uint64_u *)local_60 != 0) {
        sub_14038f780();
    }
    local_c0 = (uint64_t)&g_142073850;
    if (local_a8 != 0 && local_b8 == 0) {
        v15 = *(ptr_u *)&g_1425578c8;
        if (v15 == NULL) {
            __trap("bp");
        }
        v16 = (void *)VCALL(&v15->f0x20_64, 5)((void *)v15 + 32) /* likely */;
        VCALL(v16, 5)(v16, local_a8) /* likely */;
    }
    sub_1417734d0(v2);
    return;
}
