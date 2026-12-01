/* sub_140608090 @ 0x140608090
 * 498 bytes, 28 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406080d1 sub_14038f5c0
 *   0x140608145 class_141b5e8a8::class_141b5e8a8
 *   0x14060816c sub_1403ad9a0
 *   0x140608178 sub_1403ae6f0
 *   0x14060818b sub_140628a50
 *   0x140608199 sub_14033a060
 *   0x1406081f7 sub_1402d7bd0
 *   0x140608219 sub_140324c10
 *   0x14060822e (indirect)
 *   0x140608259 sub_140608090
 * structure: 16 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141c3f30a u"SoundNodeAttenuation"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424fb378 g_1424fb378 read|write 8
 * interface:
 *   signature: void sub_140608090(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140608090_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140608090_32 * */
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140608090_1) == 116, "");

struct s_140608090_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140608090_2) == 16, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140608090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140608090_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140608090_32) == 136, "");

// 0x140608090 sub_140608090 (498 bytes)
// likely: that there is no result (heuristic)
void sub_140608090(void *a1, struct s_140608090_1 *a2, struct s_140608090_2 *a3)
{
    void *v1, *v7;
    struct class_141b5e8a8 *v2;
    struct class_141b5e8a8 *v3;
    uint64_t v4, v12, v13, v14;
    struct s_140608090_32 *v5;
    int32_t v6, v8, v9, v10, v11, v17;
    int64_t v15;
    uint32_t v16;

    if (a2 == NULL) {
        return;
    }
    v1 = *(ptr_u *)&g_1424fb378;
    if (v1 == NULL) {
        v2 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v2, 0, 152, 0, 0, u"SoundNodeAttenuation", u"Engine", u"Engine", 0x408408400004000, class_141c465f8__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
        }
        *(ptr_u *)&g_1424fb378 = v3;
        v4 = *(uint64_u *)&g_142471e78;
        if (v4 == 0) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v4 = *(uint64_u *)&g_142471e78;
            v3 = *(ptr_u *)&g_1424fb378;
        }
        sub_14033a060(sub_140628a50(), v3, v4);
        v1 = *(ptr_u *)&g_1424fb378;
        if (v1 == NULL) goto L_b12;
    }
    v5 = (struct s_140608090_32 *)a2->f0x50_64;
    if (v5 != NULL) {
        while (v5 != v1) {
            v5 = (struct s_140608090_32 *)v5->f0x80_64;
            if (v5 == NULL) goto L_b21;
        }
    L_b12:
        v6 = a3->f0x8_32;
        if (v6 >= 1) {
            v7 = (void *)a3->f0x0_64;
            v8 = 0;
            do {
                if (*(uint64_u *)v7 == (uint64_t)a2) goto L_b21;
                v9 = v8 + 1;
                v7 = v7 + 8;
                v8 = v9;
            } while (v8 < v6);
        }
        v10 = v6 + 1;
        a3->f0x8_32 = v10;
        v11 = a3->f0xc_32;
        if (v10 > v11) {
            v12 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v11, 8);
            a3->f0xc_32 = v12;
            v13 = a3->f0x0_64;
            if (v13 != 0 || (int32_t)v12 >= 1) {
                a3->f0x0_64 = sub_140324c10(v13, (uint32_t)(v12 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(a3->f0x0_64 + ((int64_t)v6 << 3)) = a2;
    }
L_b21:
    v14 = VCALL(a2, 86)(a2) /* likely */;
    if ((int32_t)a2->f0x70_32 < 1) {
        return;
    }
    v15 = 0;
    v16 = 0;
    while (v15 < (int32_t)v14 || (uint32_t)v14 == -1) {
        sub_140608090(a1, *(uint64_u *)(a2->f0x68_64 + (v15 << 3)), a3) /* likely */;
        v17 = v16 + 1;
        if (v17 >= (int32_t)a2->f0x70_32) break;
        v15 = v15 + 1;
        v16 = v17;
    }
    return;
}
