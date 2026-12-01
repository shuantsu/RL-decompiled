/* class_142023968::class_142023968 @ 0x14153aa40
 * name: class_142023968::class_142023968 (vtable); C name class_142023968__ctor
 * 329 bytes, 9 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153aa57 class_14201a978::class_14201a978
 *   0x14153aa78 sub_141508960
 *   0x14153aa8e sub_1414dd280
 *   0x14153aadc sub_1414fee50
 *   0x14153aafc sub_1413c4ca0
 *   0x14153ab31 (indirect)
 *   0x14153ab42 sub_1413c5580
 *   0x14153ab4c sub_1414d8660
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142023620 g_142023620 arg
 *   0x1420236b0 g_1420236b0 read|addr|indexed 8
 *   0x1420236b8 g_1420236b8 read|addr|indexed 4
 *   0x142023968 g_142023968 stored
 *   0x1420239f0 g_1420239f0 arg|stored
 * constructor candidate of class_142023968 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142023968__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142023968; /* likely: a class, its layout is in types.h */

struct s_1414fee50_0; /* likely: accessed elsewhere (types.h) */

struct s_14153aa40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153aa40_32) == 1256, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14153aa40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153aa40_33) == 28, "");

struct s_14153aa40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153aa40_34) == 28, "");

// 0x14153aa40 class_142023968__ctor (329 bytes)
// likely: the result (heuristic)
struct class_142023968 *class_142023968__ctor(struct class_142023968 *this, void *a2)
{
    void *v1, *v2, *v5;
    uint64_t v3, v4, v9;
    uint32_t v6, v12;
    struct s_1414fee50_0 *v7;
    struct s_14153aa40_32 *v8;
    struct s_14153aa40_33 *v10;
    struct s_14153aa40_34 *v11;
    uint8_t local_48;
    uint32_t local_40;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    class_14201a978__ctor((struct class_14201a978 *)this, a2, sub_141504840);
    this->vt = (void *)&g_142023968;
    v1 = (void *)this + 32;
    *(ptr_u *)v1 = (void *)&g_1420239f0;
    sub_141508960(a2, v1);
    sub_1414dd280(v1, a2, &g_142023620, 7);
    v2 = (void *)g_1420236b0;
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)v2;
        v6 = *(uint32_u *)(g_1420236b8 + v3);
        v7 = *(ptr_u *)a2;
        shadow_0 = 7;
        local_48 = 4;
        local_40 = v6;
        v8 = (struct s_14153aa40_32 *)sub_1414fee50(v7);
        v9 = 0xffffffffffffffff;
        do {
            v9 = v9 + 1;
        } while (*(uint8_t *)(v5 + v9) != 0);
        v10 = (struct s_14153aa40_33 *)sub_1413c4ca0(v8->f0x4e0_64, v5, v9, 0);
        shadow_2 = (uint64_t)v10;
        v10->f0x18_32 = v10->f0x18_32 + 1;
        VCALL(v1, 10)(v1, a2, &shadow_2, &local_48, &shadow_0) /* likely */;
        v11 = (struct s_14153aa40_34 *)shadow_2;
        v12 = v11->f0x18_32;
        v11->f0x18_32 = v12 - 1;
        if (v12 == 1) {
            sub_1413c5580(v11);
        }
        sub_1414d8660(&local_48);
        v4 = v4 + 1;
        v3 = v4 << 4;
        v2 = (void *)g_1420236b0 + v3;
    } while (*(uint64_u *)v2 != 0);
    return this;
}
