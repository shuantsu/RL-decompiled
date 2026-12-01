/* sub_14191adb0 @ 0x14191adb0
 * 364 bytes, 13 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01565
 * calls:
 *   0x14191ae12 sub_14191f970
 *   0x14191ae7d sub_14180a360
 *   0x14191aec7 sub_14180a2d0
 *   0x14191aeff (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 *   0x14255ad38 g_14255ad38 read 4
 * class: class_1420a2590 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14191adb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14180a2d0_0; /* likely: accessed elsewhere (types.h) */

struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0xc_8, f0x248_64, f0x560_64 */

struct s_14191adb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* pointer */
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191adb0_32) == 312, "");

// 0x14191adb0 sub_14191adb0 (364 bytes)
// likely: that there is no result (heuristic)
void sub_14191adb0(struct class_1420a2590 *this, struct s_14180a2d0_0 *a2)
{
    struct s_14191adb0_32 *v1, *v8;
    uint64_t v2, v9, v10, v12;
    int32_t v3, v7, v11;
    uint32_t v4;
    void *v5, *v6, *v13;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    local_38 = 0xfffffffffffffffe;
    if ((this->f0xc_8 & 0x10) == 0) {
        return;
    }
    if (!(*(float_u *)&g_14255ad38 > 0.0f)) {
        return;
    }
    v1 = (struct s_14191adb0_32 *)this->f0x560_64;
    if (v1 == NULL) {
        return;
    }
    sub_14191f970(&local_30, (void *)v1 + 192);
    v2 = local_30;
    v3 = (int64_t)(local_28 - v2) / 12;
    if (v3 >= 1) {
        v4 = 0;
        do {
            v5 = (void *)this->f0x248_64;
            v6 = (void *)(v2 + (uint64_t)v4 * 12);
            sub_14180a360(a2, v5 + ((uint64_t)*(uint32_u *)(v6 + 4) << 4), v5 + ((uint64_t)*(uint32_u *)v6 << 4), 0xff8c00);
            v7 = v4 + 1;
            v4 = v7;
        } while ((int32_t)v4 < v3);
    }
    v8 = (struct s_14191adb0_32 *)this->f0x560_64;
    v9 = v8->f0x128_64;
    if ((int32_t)(uint32_t)((v8->f0x130_64 - v9) >> 2) >= 1) {
        v10 = 0;
        do {
            sub_14180a2d0(a2, ((uint64_t)*(uint32_u *)(v9 + (v10 << 2)) << 4) + this->f0x248_64, 0xff0000);
            v11 = (uint32_t)v10 + 1;
            v9 = v8->f0x128_64;
            v10 = (uint32_t)v11;
        } while (v11 < (int32_t)(uint32_t)((v8->f0x130_64 - v9) >> 2));
    }
    if (v2 != 0) {
        v12 = *(uint64_u *)(v2 - 8);
        if (v12 != 0) {
            v13 = *(ptr_u *)&g_1425578d0;
            VCALL(v13, 5)(v13, v12) /* likely */;
        }
    }
    return;
}
