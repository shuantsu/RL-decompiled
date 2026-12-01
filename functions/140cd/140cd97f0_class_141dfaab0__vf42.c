/* class_141dfaab0::vf42 @ 0x140cd97f0
 * name: class_141dfaab0::vf42 (vtable); C name class_141dfaab0__vf42
 * 389 bytes, 13 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd98b4 (indirect)
 *   0x140cd98c7 (indirect)
 *   0x140cd9935 (indirect)
 *   0x140cd9948 (indirect)
 *   0x140cd9963 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141dfad98 g_141dfad98 read|addr|indexed 4
 *   0x141dfada8 g_141dfada8 read|addr|indexed 4
 *   0x1422b1540 g_1422b1540 read 16
 *   0x1423a10c0 g_1423a10c0 read|addr|indexed 4
 *   0x1423a10c4 g_1423a10c4 read|addr|indexed 4
 *   0x1423a10c8 g_1423a10c8 read|addr|indexed 4
 *   0x1423a10cc g_1423a10cc read|addr|indexed 4
 *   0x1423a10d0 g_1423a10d0 read|addr|indexed 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141dfaab0 (slot 42, overrides _purecall) [likely]
 * vtable slots:
 *   slot 42 of 0x141dfaab0 vtable_141dfaab0 [code]
 * interface:
 *   signature: void class_141dfaab0__vf42(i64 a0@rcx, i32 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfaab0; /* likely: a class, its layout is in types.h; fields used here: f0x50_32, f0x300_8 */

// 0x140cd97f0 class_141dfaab0__vf42 (389 bytes)
// likely: that there is no result (heuristic)
void class_141dfaab0__vf42(struct class_141dfaab0 *this, int32_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v10;
    uint32_t v2, v3, v4, v5;
    void *v6, *v7, *v8, *v9, *v11;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint8_t local_2c[16];
    uint8_t local_1c;
    uint128_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a2 == 3 || a2 == 6) {
        this->f0x50_32 = this->f0x50_32 | 1;
    } else {
        this->f0x50_32 = this->f0x50_32 & 0xfffffffe;
    }
    v1 = (int64_t)a2 * 20;
    v2 = *(uint32_u *)(g_141dfad98 + ((int64_t)*(int32_u *)(g_1423a10c0 + v1) << 2));
    v3 = *(uint32_u *)(g_141dfada8 + ((int64_t)*(int32_u *)(g_1423a10c8 + v1) << 2));
    v4 = *(uint32_u *)(g_141dfada8 + ((int64_t)*(int32_u *)(g_1423a10c4 + v1) << 2));
    if (a3 == 0) {
        v5 = v4;
    } else {
        v5 = v4 == 4 ? 1 : v4;
    }
    if ((this->f0x300_8 & 2) != 0 || a4 != 0) {
        local_38 = v2;
        local_34 = v5;
        local_30 = v3;
        *(uint32_u *)local_2c = v2;
        *(uint32_u *)&local_2c[4] = *(uint32_u *)(g_141dfada8 + ((int64_t)*(int32_u *)(g_1423a10cc + v1) << 2));
        *(uint32_u *)&local_2c[8] = *(uint32_u *)(g_141dfada8 + ((int64_t)*(int32_u *)(g_1423a10d0 + v1) << 2));
        *(uint32_u *)&local_2c[12] = 7;
        local_1c = 255;
        local_18 = *(uint128_u *)&g_1422b1540;
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 7)(v6, &shadow_0, &local_38) /* likely */;
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 151)(v7, shadow_0) /* likely */;
    } else {
        local_38 = v2;
        local_34 = v5;
        local_30 = v3;
        *(uint64_u *)local_2c = 0x100000000;
        *(uint64_u *)&local_2c[8] = 0x700000001;
        local_1c = 255;
        local_18 = *(uint128_u *)&g_1422b1540;
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 7)(v8, &shadow_0, &local_38) /* likely */;
        v9 = *(ptr_u *)&g_1424f43b0;
        VCALL(v9, 151)(v9, shadow_0) /* likely */;
    }
    v10 = shadow_0;
    if (v10 != 0) {
        v11 = *(ptr_u *)&g_1424f43b0;
        VCALL(v11, 238)(v11, v10) /* likely */;
    }
    return;
}
