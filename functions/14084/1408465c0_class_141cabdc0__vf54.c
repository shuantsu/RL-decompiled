/* class_141cabdc0::vf54 @ 0x1408465c0
 * name: class_141cabdc0::vf54 (vtable); C name class_141cabdc0__vf54
 * 355 bytes, 18 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140846614 sub_1405b61e0
 *   0x140846620 sub_1405ba710
 *   0x140846695 sub_14087e360
 *   0x1408466a1 sub_140885b10
 *   0x1408466bb sub_140872ac0
 *   0x1408466d2 sub_140398300
 *   0x1408466e7 sub_140324820
 *   0x1408466fc sub_140398300
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141ca82b8 u"%d Actors, %d Kismet Objs"
 *   0x141ca82f0 u"%d Actors, No Kismet"
 * globals:
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x1424ff368 g_1424ff368 read|write 8
 * class: class_141cabdc0 (slot 54, overrides sub_1402d8ac0) [likely]
 * vtable slots:
 *   slot 54 of 0x141cabdc0 vtable_141cabdc0 [code]
 * interface:
 *   signature: i64@rax class_141cabdc0__vf54(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

struct class_141cabdc0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_32, f0x88_64 */

struct s_1408465c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408465c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408465c0_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408465c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408465c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408465c0_33) == 136, "");

struct s_140872ac0_0; /* likely: accessed elsewhere (types.h) */

// 0x1408465c0 class_141cabdc0__vf54 (355 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141cabdc0__vf54(struct class_141cabdc0 *this, struct s_140398300_0 *a2)
{
    uint64_t v1, v2, v11;
    void *v3, *v10;
    int32_t v4, v8;
    struct s_1408465c0_32 *v5;
    uint32_t v6;
    struct s_1408465c0_33 *v7;
    struct s_140872ac0_0 *v9;
    uint64_t local_30;
    uint8_t local_28[8];

    if ((int32_t)this->f0x70_32 < 1) {
        v1 = 0;
    } else {
        v2 = 0;
        v3 = *(ptr_u *)&g_1424f7ea8;
        v1 = 0;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + this->f0x68_64);
            if (v3 == NULL) {
                *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                sub_1405ba710();
                v3 = *(ptr_u *)&g_1424f7ea8;
                if (v3 == NULL) {
                    v6 = 1;
                    goto continue_b9;
                }
            }
            v7 = (struct s_1408465c0_33 *)v5->f0x50_64;
            while (v7 != NULL) {
                if (v7 == v3) {
                    v6 = 1;
                    goto continue_b9;
                }
                v7 = (struct s_1408465c0_33 *)v7->f0x80_64;
            }
            v6 = 0;
        continue_b9:
            v1 = v6 == 0 ? (uint32_t)v1 : (uint32_t)(v1 + 1);
            v8 = v4 + 1;
            v2 = v2 + 8;
            v4 = v8;
        } while (v4 < (int32_t)this->f0x70_32);
    }
    v9 = (struct s_140872ac0_0 *)this->f0x88_64;
    if (v9 == NULL) {
        sub_140398300(a2, u"%d Actors, No Kismet", (uint32_t)v1) /* likely */;
    } else {
        local_30 = 0;
        *(uint64_u *)local_28 = 0;
        v10 = *(ptr_u *)&g_1424ff368;
        if (v10 == NULL) {
            *(uint64_u *)&g_1424ff368 = sub_14087e360(u"Engine");
            sub_140885b10();
            v10 = *(ptr_u *)&g_1424ff368;
        }
        sub_140872ac0(v9, v10, &local_30, 1);
        sub_140398300(a2, u"%d Actors, %d Kismet Objs", (uint32_t)v1, *(uint32_u *)local_28) /* likely */;
        *(uint64_u *)local_28 = 0;
        v11 = local_30;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
        }
    }
    return a2;
}
