/* class_1420738e0::vf18 @ 0x141773f00
 * name: class_1420738e0::vf18 (vtable); C name class_1420738e0__vf18
 * 468 bytes, 12 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fbab3, unwind sub_1419fbabf
 * calls:
 *   0x141773f54 sub_141773420
 *   0x141773f60 (indirect)
 *   0x141773fa1 sub_141775b10
 *   0x141773fec sub_1417769f0
 *   0x14177401d (indirect)
 *   0x141774054 sub_141776470
 *   0x14177408a sub_141776e40
 *   0x14177409f sub_1417096b8
 *   0x1417740a8 sub_1417734d0
 *   0x1417740b6 __security_check_cookie
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 * class: class_1420738e0 (slot 18, introduced)
 * vtable slots:
 *   slot 18 of 0x1420738e0 vtable_1420738e0 [code]
 * interface:
 *   signature: void class_1420738e0__vf18(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420738e0; /* likely: a class, its layout is in types.h; fields used here: f0x8080_64, f0x8090_32 */

// 0x141773f00 class_1420738e0__vf18 (468 bytes)
// likely: that there is no result (heuristic)
void class_1420738e0__vf18(struct class_1420738e0 *this, uint64_t a2, uint64_t a3, uint8_t a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v2, *v6, *v10;
    uint64_t v3, v4, v5, v7, v8, v9;
    uint8_t v11;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_50[8];
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;

    local_70 = 0xfffffffffffffffe;
    *(uint64_u *)local_78 = a2;
    v1 = (void *)a5;
    v2 = (void *)this + 0x80c8;
    local_68 = (uint64_t)v2;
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
    local_60 = 5;
    local_58 = a3;
    *(uint32_u *)local_50 = v4;
    *(uint8_t *)&local_50[4] = 1;
    local_48 = 4;
    local_40 = v3;
    v5 = 0xffffffffffffffff;
    do {
        v5 = v5 + 1;
    } while (*(uint8_t *)(v5 + v3) != 0);
    local_5c = (uint32_t)v5 + 17;
    sub_1417769f0(&local_60, this->f0x8080_64);
    *(uint32_u *)local_78 = *(uint32_u *)*(uint64_u *)local_78;
    v6 = (void *)this->f0x8080_64;
    *(uint32_u *)local_78 = *(uint32_u *)local_78;
    VCALL(v6, 3)(v6, local_78, 4) /* likely */;
    local_48 = 15;
    *(uint64_u *)local_50 = 0;
    local_60 = 0;
    v7 = v3 != 0 ? v3 : (uint64_t)&g_141f45ceb;
    v8 = 0xffffffffffffffff;
    do {
        v8 = v8 + 1;
    } while (*(uint8_t *)(v7 + v8) != 0);
    local_44 = v8;
    sub_141776470(&local_60, (uint32_t)v8);
    v9 = *(uint64_u *)local_50;
    v10 = (void *)v7;
    do {
        v11 = *(uint8_t *)v10;
        *(uint8_t *)(v10 + ((v9 != 0 ? v9 : (uint64_t)&local_60) - v7)) = v11;
        v10 = v10 + 1;
    } while (v11 != 0);
    sub_141776e40(this->f0x8080_64, &local_60);
    if (*(uint64_u *)local_50 != 0) {
        sub_14038f780();
    }
    sub_1417734d0(v2);
    return;
}
