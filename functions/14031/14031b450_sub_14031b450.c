/* sub_14031b450 @ 0x14031b450
 * 440 bytes, 18 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031b485 sub_140307700
 *   0x14031b49e sub_14031b450
 *   0x14031b4fa sub_140ddc960
 *   0x14031b517 (indirect)
 *   0x14031b538 memcpy (import)
 *   0x14031b548 sub_1403c4d50
 *   0x14031b571 sub_1403a6150
 *   0x14031b59b sub_1403b9410
 *   0x14031b5a9 sub_140316600
 *   0x14031b5cc sub_140ddc960
 *   0x14031b5de (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e90 g_1423b8e90 read 8
 * class: class_141b55d50 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_14031b450(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14031b450_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1403b9410_0 * */
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031b450_1) == 96, "");

struct class_141b55d50; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xa8_64, f0xb0_64, f0xb8_64 */

struct s_140307700_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_14031b450_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031b450_32) == 8, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

// 0x14031b450 sub_14031b450 (440 bytes)
// likely: the result (heuristic)
uint64_t sub_14031b450(struct class_141b55d50 *this, struct s_14031b450_1 *a2)
{
    uint64_t v1, v3, v4, v5, v6, v9, v12, v13;
    struct s_1403b9410_1 *v2;
    uint32_t v7;
    void *v8, *v14;
    int32_t v10;
    struct s_14031b450_32 *v11;
    uint64_t local_38;
    uint8_t local_30[8];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return 0;
    }
    v1 = sub_140307700(this->f0x90_64, a2);
    if (v1 != 0) {
        return *(uint64_u *)v1;
    }
    v2 = (struct s_1403b9410_1 *)sub_14031b450(this, a2->f0x40_64) /* likely */;
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0xb8_64;
    v4 = *(uint64_u *)&g_1423b8e68;
    v5 = a2->f0x58_64;
    v6 = (this->f0xa8_64 & a2->f0x10_64) | this->f0xb0_64;
    if (a2->f0x38_32 != -1) {
        sub_1403c4d50((void *)a2 + 72, &local_38);
        v7 = *(uint32_u *)local_30;
    } else {
        local_38 = 0;
        *(uint32_u *)local_30 = 16;
        *(uint32_u *)&local_30[4] = 16;
        v8 = *(ptr_u *)&g_1423b8e90;
        if (v8 == NULL) {
            sub_140ddc960();
            v8 = *(ptr_u *)&g_1423b8e90;
        }
        v9 = VCALL(v8, 3)(v8, 0, 32, 8) /* likely */;
        local_38 = v9;
        v10 = *(uint32_u *)local_30;
        if (v10 == 0) {
            v7 = v10;
        } else {
            memcpy(v9, u"<uninitialized>", (int64_t)v10 << 1) /* likely */;
            v7 = *(uint32_u *)local_30;
        }
    }
    v11 = (struct s_14031b450_32 *)sub_1403a6150(shadow_1, v7 != 0 ? local_38 : (uint64_t)&g_141a682c0, 1);
    v12 = sub_140316600(this, a2, sub_1403b9410(a2->f0x50_64, v2, v11->f0x0_64, v6, v5, v4, 0xffffffffffffffff, v3)) /* likely */;
    *(uint64_u *)local_30 = 0;
    v13 = local_38;
    if (v13 != 0) {
        v14 = *(ptr_u *)&g_1423b8e90;
        if (v14 == NULL) {
            sub_140ddc960();
            v14 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v14, 4)(v14, v13) /* likely */;
    }
    return v12;
}
