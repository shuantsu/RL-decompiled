/* class_141d05748::vf18 @ 0x1409bece0
 * name: class_141d05748::vf18 (vtable); C name class_141d05748__vf18
 * 592 bytes, 28 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409bed04 class_141b842f8::vf18
 *   0x1409bed3a sub_140324c10
 *   0x1409bed5b memcpy (import)
 *   0x1409bed6a sub_1403c4d50
 *   0x1409bed8a wcsstr (import)
 *   0x1409bed9f sub_140324820
 *   0x1409bedc1 sub_14086f180
 *   0x1409beddd sub_1409c4750
 *   0x1409bedf2 sub_1409c4750
 *   0x1409bee0d sub_1409c4700
 *   0x1409bee29 sub_1408669f0
 *   0x1409bee43 sub_1409c4750
 *   0x1409bee58 sub_1409c4750
 *   0x1409bee64 sub_140434480
 *   0x1409bee8f sub_140324c10
 *   0x1409beeb0 memcpy (import)
 *   0x1409beebf sub_1403c4d50
 *   0x1409beed8 wcsstr (import)
 *   0x1409beeed sub_140324820
 *   0x1409bef07 sub_1409c4700
 *   0x1409bef11 sub_140438e40
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cfbdc8 u"Shape"
 *   0x141cfbdd8 u"ForceRadius"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141d05748 (slot 18, overrides class_141b842f8::vf18) [likely]
 * vtable slots:
 *   slot 18 of 0x141d05748 vtable_141d05748 [code]
 * interface:
 *   signature: void class_141d05748__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d05748; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x258_64, f0x260_64, f0x2cc_32 */

struct s_1409bece0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bece0_32) == 60, "");

struct s_1408669f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408669f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1409c4700_0; /* likely: accessed elsewhere (types.h) */

struct s_140434480_1; /* likely: accessed elsewhere (types.h) */

// 0x1409bece0 class_141d05748__vf18 (592 bytes)
// likely: that there is no result (heuristic)
void class_141d05748__vf18(struct class_141d05748 *this, void *a2)
{
    struct s_1409bece0_32 *v1;
    uint32_t v2;
    uint64_t v3, v5, v6, v9, v11, v12;
    int32_t v4, v10;
    struct s_1409c4700_0 *v7, *v14;
    bool v8;
    struct s_1408669f0_0 *v13, *v15;
    uint64_t local_48;
    uint8_t local_40[8];
    uint8_t local_38[32];

    class_141b842f8__vf18((struct class_141b842f8 *)this, a2);
    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x38_32 != -1) {
        sub_1403c4d50((void *)v1 + 72, &local_48);
        v2 = *(uint32_u *)local_40;
    } else {
        local_48 = 0;
        *(uint32_u *)local_40 = 16;
        *(uint32_u *)&local_40[4] = 16;
        v3 = sub_140324c10(0, 32, 8) /* likely */;
        local_48 = v3;
        v4 = *(uint32_u *)local_40;
        if (v4 == 0) {
            v2 = v4;
        } else {
            memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
            v2 = *(uint32_u *)local_40;
        }
    }
    v5 = wcsstr(v2 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"Shape") /* likely */;
    *(uint64_u *)local_40 = 0;
    v6 = local_48;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    if (v5 == 0) {
        v7 = (struct s_1409c4700_0 *)this->f0x258_64;
        if (v7 == NULL) {
            return;
        }
        if (sub_1409c4750(v7) == 0) {
            return;
        }
        sub_140434480(local_38, sub_1409c4750(this->f0x258_64));
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_48);
            v8 = *(uint32_u *)local_40 == 0;
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 16;
            *(uint32_u *)&local_40[4] = 16;
            v9 = sub_140324c10(0, 32, 8) /* likely */;
            local_48 = v9;
            v10 = *(uint32_u *)local_40;
            v8 = v10 == 0;
            if (!v8) {
                memcpy(v9, u"<uninitialized>", (int64_t)v10 << 1) /* likely */;
                v8 = *(uint32_u *)local_40 == 0;
            }
        }
        v11 = wcsstr(v8 ? (uint64_t)&g_141a682c0 : local_48, u"ForceRadius") /* likely */;
        *(uint64_u *)local_40 = 0;
        v12 = local_48;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
        }
        if (v11 != 0) {
            sub_1409c4700(this->f0x258_64, this->f0x2cc_32);
        }
        sub_140438e40(local_38);
    } else {
        v13 = (struct s_1408669f0_0 *)this->f0x90_64;
        if (v13 != NULL) {
            sub_14086f180(v13, this->f0x260_64);
        }
        this->f0x260_64 = 0;
        v14 = (struct s_1409c4700_0 *)this->f0x258_64;
        if (v14 != NULL) {
            if (sub_1409c4750(v14) != 0) {
                this->f0x260_64 = sub_1409c4750(this->f0x258_64);
                sub_1409c4700(this->f0x258_64, this->f0x2cc_32);
                v15 = (struct s_1408669f0_0 *)this->f0x90_64;
                if (v15 != NULL) {
                    sub_1408669f0(v15, this->f0x260_64);
                }
            }
        }
    }
    return;
}
