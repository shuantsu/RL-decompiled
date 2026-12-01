/* class_141cffd28::vf18 @ 0x1409bdd40
 * name: class_141cffd28::vf18 (vtable); C name class_141cffd28__vf18
 * 566 bytes, 25 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409bdd64 sub_1405c0cc0
 *   0x1409bdd9a sub_140324c10
 *   0x1409bddbb memcpy (import)
 *   0x1409bddca sub_1403c4d50
 *   0x1409bddea wcsstr (import)
 *   0x1409bddff sub_140324820
 *   0x1409bde14 sub_14086f180
 *   0x1409bde30 sub_1409c4750
 *   0x1409bde45 sub_1409c4750
 *   0x1409bde60 sub_1409c4700
 *   0x1409bde6f sub_1408669f0
 *   0x1409bde89 sub_1409c4750
 *   0x1409bde9e sub_1409c4750
 *   0x1409bdeaa sub_140434480
 *   0x1409bded5 sub_140324c10
 *   0x1409bdef6 memcpy (import)
 *   0x1409bdf05 sub_1403c4d50
 *   0x1409bdf1e wcsstr (import)
 *   0x1409bdf33 sub_140324820
 *   0x1409bdf4d sub_1409c4700
 *   0x1409bdf57 sub_140438e40
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cfc138 u"Shape"
 *   0x141cfc148 u"ForceRadius"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141cffd28 (slot 18, overrides sub_1405c0cc0) [likely]
 * vtable slots:
 *   slot 18 of 0x141cffd28 vtable_141cffd28 [code]
 * interface:
 *   signature: void class_141cffd28__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cffd28; /* likely: a class, its layout is in types.h; fields used here: f0x2c0_64, f0x2c8_64, f0x2d4_32 */

struct s_1409bdd40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bdd40_32) == 60, "");

struct s_1408669f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1409c4700_0; /* likely: accessed elsewhere (types.h) */

struct s_140434480_1; /* likely: accessed elsewhere (types.h) */

// 0x1409bdd40 class_141cffd28__vf18 (566 bytes)
// likely: that there is no result (heuristic)
void class_141cffd28__vf18(struct class_141cffd28 *this, void *a2)
{
    struct s_1409bdd40_32 *v1;
    uint32_t v2;
    uint64_t v3, v5, v6, v9, v11, v12;
    int32_t v4, v10;
    struct s_1409c4700_0 *v7, *v13;
    bool v8;
    uint64_t local_48;
    uint8_t local_40[8];
    uint8_t local_38[32];

    sub_1405c0cc0((struct class_141b7eaa0 *)this, a2);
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
        v7 = (struct s_1409c4700_0 *)this->f0x2c0_64;
        if (v7 == NULL) {
            return;
        }
        if (sub_1409c4750(v7) == 0) {
            return;
        }
        sub_140434480(local_38, sub_1409c4750(this->f0x2c0_64));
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
            sub_1409c4700(this->f0x2c0_64, this->f0x2d4_32);
        }
        sub_140438e40(local_38);
    } else {
        sub_14086f180(this, this->f0x2c8_64);
        this->f0x2c8_64 = 0;
        v13 = (struct s_1409c4700_0 *)this->f0x2c0_64;
        if (v13 != NULL) {
            if (sub_1409c4750(v13) != 0) {
                this->f0x2c8_64 = sub_1409c4750(this->f0x2c0_64);
                sub_1409c4700(this->f0x2c0_64, this->f0x2d4_32);
                sub_1408669f0(this, this->f0x2c8_64);
            }
        }
    }
    return;
}
