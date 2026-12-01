/* class_1420738e0::vf14 @ 0x141774630
 * name: class_1420738e0::vf14 (vtable); C name class_1420738e0__vf14
 * 451 bytes, 14 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fbb13, unwind sub_1419fbb1f
 * calls:
 *   0x141774686 sub_141773420
 *   0x141774692 (indirect)
 *   0x1417746d5 sub_141775b10
 *   0x14177471e sub_1417769f0
 *   0x141774730 sub_141776c20
 *   0x141774740 sub_141776ec0
 *   0x141774776 sub_141776470
 *   0x1417747aa sub_141776e40
 *   0x1417747bf sub_1417096b8
 *   0x1417747c8 sub_1417734d0
 *   0x1417747d6 __security_check_cookie
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 * class: class_1420738e0 (slot 14, introduced)
 * vtable slots:
 *   slot 14 of 0x1420738e0 vtable_1420738e0 [code]
 * interface:
 *   signature: void class_1420738e0__vf14(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141776c20_1; /* likely: accessed elsewhere (types.h) */

struct class_1420738e0; /* likely: a class, its layout is in types.h; fields used here: f0x8080_64, f0x8090_32 */

// 0x141774630 class_1420738e0__vf14 (451 bytes)
// likely: that there is no result (heuristic)
void class_1420738e0__vf14(struct class_1420738e0 *this, struct s_141776c20_1 *a2, uint64_t a3, uint8_t a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v2, *v3, *v7, *v11;
    uint64_t v4, v5, v6, v8, v9, v10;
    uint8_t v12;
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
    local_88 = a3;
    v1 = (void *)a5;
    v2 = (void *)this + 0x80c8;
    local_78 = (uint64_t)v2;
    sub_141773420(v2);
    if ((uint8_t)this->vt->vf3(this) /* likely */ == 0 || (a6 & this->f0x8090_32) == 0) {
        sub_1417734d0(v2);
        return;
    }
    v3 = (void *)this->f0x8080_64;
    if (v3 == NULL) {
        sub_1417734d0(v2);
        return;
    }
    v4 = a4 != 0 ? (uint64_t)v1 : (uint64_t)&g_141f45ceb;
    v5 = sub_141775b10(v1);
    local_70 = 5;
    local_68 = local_88;
    *(uint32_u *)local_60 = v5;
    *(uint8_t *)&local_60[4] = 5;
    local_58 = 48;
    local_50 = v4;
    v6 = 0xffffffffffffffff;
    do {
        v6 = v6 + 1;
    } while (*(uint8_t *)(v6 + v4) != 0);
    local_6c = (uint32_t)v6 + 61;
    sub_1417769f0(&local_70, v3);
    v7 = (void *)this->f0x8080_64;
    if ((uint8_t)sub_141776c20(v7, a2) != 0) {
        sub_141776ec0(v7, (void *)a2 + 36);
    }
    local_58 = 15;
    *(uint64_u *)local_60 = 0;
    local_70 = 0;
    v8 = v4 != 0 ? v4 : (uint64_t)&g_141f45ceb;
    v9 = 0xffffffffffffffff;
    do {
        v9 = v9 + 1;
    } while (*(uint8_t *)(v8 + v9) != 0);
    local_54 = v9;
    sub_141776470(&local_70, (uint32_t)v9);
    v10 = *(uint64_u *)local_60;
    v11 = (void *)v8;
    do {
        v12 = *(uint8_t *)v11;
        *(uint8_t *)(v11 + ((v10 != 0 ? v10 : (uint64_t)&local_70) - v8)) = v12;
        v11 = v11 + 1;
    } while (v12 != 0);
    sub_141776e40(this->f0x8080_64, &local_70);
    if (*(uint64_u *)local_60 != 0) {
        sub_14038f780();
    }
    sub_1417734d0(v2);
    return;
}
