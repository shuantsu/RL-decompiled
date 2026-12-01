/* class_141e3f268::vf15 @ 0x140db14a0
 * name: class_141e3f268::vf15 (vtable); C name class_141e3f268__vf15
 * 411 bytes, 15 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f5080
 * calls:
 *   0x140db14f0 (indirect)
 *   0x140db1526 (indirect)
 *   0x140db154c (indirect)
 *   0x140db158d sub_140419c60
 *   0x140db15a1 sub_14038f5c0
 *   0x140db15ec class_141e3f038::class_141e3f038
 *   0x140db1616 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141e3f268 (slot 15, overrides _purecall) [likely]
 * vtable slots:
 *   slot 15 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: i64@rax class_141e3f268__vf15(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h */

struct class_141e3f038; /* likely: a class, its layout is in types.h */

struct s_140db14a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db14a0_32) == 168, "");

// 0x140db14a0 class_141e3f268__vf15 (411 bytes)
// likely: the result (heuristic)
void *class_141e3f268__vf15(struct class_141e3f268 *this, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v3, v5, v7, v8;
    void *v2, *v4, *v6, *v11, *v12;
    struct class_141e3f038 *v9;
    struct class_141e3f038 *v10;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)this;
    local_40 = (uint64_t)&local_50;
    v1 = a9;
    local_50 = v1;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 206)(v2, v1) /* likely */;
    }
    local_38 = (uint64_t)&a9;
    v3 = a7;
    a9 = v3;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 208)(v4, v3) /* likely */;
    }
    v5 = a6;
    local_48 = v5;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 209)(v6, v5) /* likely */;
    }
    v7 = a8;
    v8 = sub_140419c60(a3, a4, a5, v7, &local_48, &a9, &local_50);
    if (v8 == 0) {
        v9 = (struct class_141e3f038 *)sub_14038f5c0(144) /* likely */;
        a9 = (uint64_t)v9;
        if (v9 == NULL) {
            v10 = NULL;
        } else {
            v10 = (struct class_141e3f038 *)class_141e3f038__ctor(v9, a3, a4, a5, v7, v5, v3, v1, *(uint64_u *)(shadow_0 + 160));
        }
        v11 = (void *)(v10 == NULL ? 0 : (uint64_t)v10 + 16);
    } else {
        v11 = *(ptr_u *)v8;
    }
    *(ptr_u *)a2 = v11;
    if (v11 != NULL) {
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 204)(v12, v11) /* likely */;
    }
    return a2;
}
