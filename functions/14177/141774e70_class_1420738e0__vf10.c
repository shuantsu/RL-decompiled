/* class_1420738e0::vf10 @ 0x141774e70
 * name: class_1420738e0::vf10 (vtable); C name class_1420738e0__vf10
 * 452 bytes, 12 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fbb8b, unwind sub_1419fbb97
 * calls:
 *   0x141774ec4 sub_141773420
 *   0x141774ed0 (indirect)
 *   0x141774f11 sub_141775b10
 *   0x141774f5c sub_1417769f0
 *   0x141774f83 (indirect)
 *   0x141774fb7 sub_141776470
 *   0x141774fea sub_141776e40
 *   0x141774fff sub_1417096b8
 *   0x141775008 sub_1417734d0
 *   0x141775016 __security_check_cookie
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 * class: class_1420738e0 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x1420738e0 vtable_1420738e0 [code]
 * interface:
 *   signature: void class_1420738e0__vf10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420738e0; /* likely: a class, its layout is in types.h; fields used here: f0x8080_64, f0x8090_32 */

// 0x141774e70 class_1420738e0__vf10 (452 bytes)
// likely: that there is no result (heuristic)
void class_1420738e0__vf10(struct class_1420738e0 *this, uint64_t a2, uint64_t a3, uint8_t a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v2, *v6, *v10;
    uint64_t v3, v4, v5, v7, v8, v9;
    uint8_t v11;
    uint8_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint8_t local_48[8];
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;

    local_68 = 0xfffffffffffffffe;
    local_70 = a2;
    v1 = (void *)a5;
    v2 = (void *)this + 0x80c8;
    local_60 = (uint64_t)v2;
    sub_141773420(v2);
    if ((uint8_t)this->vt->vf3(this) /* likely */ == 0 || (a6 & this->f0x8090_32) == 0) {
        sub_1417734d0(v2);
        return;
    }
    if (this->f0x8080_64 == 0) {
        sub_1417734d0(v2);
        return;
    }
    v3 = a4 != 0 ? (uint64_t)v1 : (uint64_t)&g_141f45ceb;
    v4 = sub_141775b10(v1);
    local_58 = 5;
    local_50 = a3;
    *(uint32_u *)local_48 = v4;
    *(uint8_t *)&local_48[4] = 9;
    local_40 = 1;
    local_38 = v3;
    v5 = 0xffffffffffffffff;
    do {
        v5 = v5 + 1;
    } while (*(uint8_t *)(v5 + v3) != 0);
    local_54 = (uint32_t)v5 + 14;
    sub_1417769f0(&local_58, this->f0x8080_64);
    v6 = (void *)this->f0x8080_64;
    local_78 = *(uint8_t *)local_70 != 0;
    VCALL(v6, 3)(v6, &local_78, 1) /* likely */;
    local_40 = 15;
    *(uint64_u *)local_48 = 0;
    local_58 = 0;
    v7 = v3 != 0 ? v3 : (uint64_t)&g_141f45ceb;
    v8 = 0xffffffffffffffff;
    do {
        v8 = v8 + 1;
    } while (*(uint8_t *)(v7 + v8) != 0);
    local_3c = v8;
    sub_141776470(&local_58, (uint32_t)v8);
    v9 = *(uint64_u *)local_48;
    v10 = (void *)v7;
    do {
        v11 = *(uint8_t *)v10;
        *(uint8_t *)(v10 + ((v9 != 0 ? v9 : (uint64_t)&local_58) - v7)) = v11;
        v10 = v10 + 1;
    } while (v11 != 0);
    sub_141776e40(this->f0x8080_64, &local_58);
    if (*(uint64_u *)local_48 != 0) {
        sub_14038f780();
    }
    sub_1417734d0(v2);
    return;
}
