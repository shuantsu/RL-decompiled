/* class_1420738e0::vf11 @ 0x141774c20
 * name: class_1420738e0::vf11 (vtable); C name class_1420738e0__vf11
 * 586 bytes, 20 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fbb67, unwind sub_1419fbb73, unwind sub_1419fbb7f
 * calls:
 *   0x141774c7c sub_141773420
 *   0x141774c89 (indirect)
 *   0x141774cd7 sub_141775b10
 *   0x141774d29 sub_1417769f0
 *   0x141774d62 sub_141776470
 *   0x141774d9a sub_141776e40
 *   0x141774dae sub_1417096b8
 *   0x141774de5 sub_141776470
 *   0x141774e1a sub_141776e40
 *   0x141774e2e sub_1417096b8
 *   0x141774e37 sub_1417734d0
 *   0x141774e44 __security_check_cookie
 * structure: 10 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 * class: class_1420738e0 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x1420738e0 vtable_1420738e0 [code]
 * interface:
 *   signature: void class_1420738e0__vf11(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420738e0; /* likely: a class, its layout is in types.h; fields used here: f0x8080_64, f0x8090_32 */

// 0x141774c20 class_1420738e0__vf11 (586 bytes)
// likely: that there is no result (heuristic)
void class_1420738e0__vf11(struct class_1420738e0 *this, void *a2, uint64_t a3, uint8_t a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v2, *v11, *v16;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v13, v14, v15;
    uint8_t v12, v17;
    uint8_t local_88;
    uint64_t local_80;
    uint64_t local_78;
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
    local_88 = a4;
    local_78 = a3;
    local_80 = a5;
    v1 = (void *)this + 0x80c8;
    local_68 = (uint64_t)v1;
    sub_141773420(v1);
    if ((uint8_t)this->vt->vf3(this) /* likely */ == 0 || (a6 & this->f0x8090_32) == 0) {
        sub_1417734d0(v1);
        return;
    }
    v2 = (void *)this->f0x8080_64;
    if (v2 == NULL) {
        sub_1417734d0(v1);
        return;
    }
    v3 = a2 != NULL ? (uint64_t)a2 : (uint64_t)&g_141f45ceb;
    v4 = local_88 != 0 ? local_80 : (uint64_t)&g_141f45ceb;
    v5 = sub_141775b10(local_80);
    v6 = 0xffffffffffffffff;
    do {
        v6 = v6 + 1;
    } while (*(uint8_t *)(v6 + v3) != 0);
    local_60 = 5;
    local_58 = local_78;
    *(uint32_u *)local_50 = v5;
    *(uint8_t *)&local_50[4] = 8;
    local_48 = (uint32_t)v6 + 4;
    local_40 = v4;
    v7 = 0xffffffffffffffff;
    do {
        v7 = v7 + 1;
    } while (*(uint8_t *)(v4 + v7) != 0);
    local_5c = (uint32_t)v7 + ((uint32_t)v6 + 17);
    sub_1417769f0(&local_60, v2);
    local_48 = 15;
    *(uint64_u *)local_50 = 0;
    local_60 = 0;
    v8 = v3 != 0 ? v3 : (uint64_t)&g_141f45ceb;
    v9 = 0xffffffffffffffff;
    do {
        v9 = v9 + 1;
    } while (*(uint8_t *)(v8 + v9) != 0);
    local_44 = v9;
    sub_141776470(&local_60, (uint32_t)v9);
    v10 = *(uint64_u *)local_50;
    v11 = (void *)v8;
    do {
        v12 = *(uint8_t *)v11;
        *(uint8_t *)(v11 + ((v10 != 0 ? v10 : (uint64_t)&local_60) - v8)) = v12;
        v11 = v11 + 1;
    } while (v12 != 0);
    sub_141776e40(this->f0x8080_64, &local_60);
    if (*(uint64_u *)local_50 != 0) {
        sub_14038f780();
    }
    local_48 = 15;
    *(uint64_u *)local_50 = 0;
    local_60 = 0;
    v13 = v4 != 0 ? v4 : (uint64_t)&g_141f45ceb;
    v14 = 0xffffffffffffffff;
    do {
        v14 = v14 + 1;
    } while (*(uint8_t *)(v13 + v14) != 0);
    local_44 = v14;
    sub_141776470(&local_60, (uint32_t)v14);
    v15 = *(uint64_u *)local_50;
    v16 = (void *)v13;
    do {
        v17 = *(uint8_t *)v16;
        *(uint8_t *)(v16 + ((v15 != 0 ? v15 : (uint64_t)&local_60) - v13)) = v17;
        v16 = v16 + 1;
    } while (v17 != 0);
    sub_141776e40(this->f0x8080_64, &local_60);
    if (*(uint64_u *)local_50 != 0) {
        sub_14038f780();
    }
    sub_1417734d0(v1);
    return;
}
