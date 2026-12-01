/* sub_141034710 @ 0x141034710
 * 369 bytes, 20 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141034751 sub_140fdcf80
 *   0x141034777 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410347b2 sub_1410333f0
 *   0x1410347c7 class_141f1cf78::class_141f1cf78
 *   0x1410347d4 void AK::MemoryMgr::Free(int, void*)
 *   0x14103480b (indirect)
 *   0x141034818 (indirect)
 *   0x141034828 sub_141034310
 *   0x14103484b sub_1410344d0
 *   0x14103485c sub_141033300
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1cf78 g_141f1cf78 stored
 *   0x142517c00 g_pRegistryMgr read 8
 * interface:
 *   signature: i64@rax sub_141034710(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141034260_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141034710_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141034710_32 * */
    uint64_t f0x8_64; /* struct class_3464 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141034710_0) == 16, "");

struct s_141034710_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141034710_1) == 8, "");

struct s_140fdcf80_0; /* likely: accessed elsewhere (types.h) */

struct s_141034710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141034710_32) == 16, "");

struct class_141f1cf78; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x28_64, f0x30_8 */

struct s_141034710_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141034710_33) == 11, "");

// 0x141034710 sub_141034710 (369 bytes)
// likely: the result (heuristic)
uint64_t sub_141034710(struct s_141034710_0 *a1, struct s_141034710_1 *a2, uint8_t a3)
{
    uint64_t v1;
    bool v2, v6;
    void *v3, *v4;
    struct class_141f1cf78 *v5;
    uint32_t v7, v10;
    uint8_t v8;
    struct s_141034710_33 *v9;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        return v1;
    }
    if (a3 != 0) {
        v2 = a2 == NULL;
        if (!v2) {
            sub_140fdcf80(*(uint64_u *)&g_pRegistryMgr, a2);
        }
        v3 = *(ptr_u *)(a1->f0x0_64 + 8);
        v4 = (void *)(v3 == NULL ? 0 : (uint64_t)v3 + 8);
        v5 = (struct class_141f1cf78 *)AK__MemoryMgr__Malloc(4, 56) /* likely */;
        if (v5 == NULL) {
            a1->f0x8_64 = (uint64_t)v5;
            return (uint64_t)v5;
        }
        v5->f0x20_64 = 0;
        v5->f0x28_64 = 0;
        v5->vt = (void *)&g_141f1cf78;
        v5->f0x30_8 = 0;
        v5->f0x8_64 = (uint64_t)a2;
        v5->f0x10_64 = 0;
        v5->f0x18_64 = 0;
        v6 = v4 == NULL;
        if (!v6) {
            sub_1410333f0((void *)v5 + 32, v4);
            if (!v6 && v5->f0x28_32 != *(uint32_u *)(v4 + 8)) {
                class_141f1cf78__ctor(v5);
                AK__MemoryMgr__Free(4) /* likely */;
                v5 = NULL;
                a1->f0x8_64 = (uint64_t)v5;
                return (uint64_t)v5;
            }
        }
        if (v2) {
            a1->f0x8_64 = (uint64_t)v5;
            return (uint64_t)v5;
        }
        if ((uint32_t)VCALL(a2, 15)(a2) /* likely */ != 0) {
            if ((uint32_t)VCALL(a2, 15)(a2) /* likely */ != 10) {
                a1->f0x8_64 = (uint64_t)v5;
                return (uint64_t)v5;
            }
        }
        v5->f0x30_8 = (uint16_t)sub_141034310(a1, 0, a2) != 0;
        if (v5->f0x28_32 == 0) {
            a1->f0x8_64 = (uint64_t)v5;
            return (uint64_t)v5;
        }
        v7 = 0;
        do {
            v8 = (uint16_t)sub_1410344d0(a1, (uint8_t)v7, 0, a2) != 0;
            v9 = (struct s_141034710_33 *)sub_141033300((void *)v5 + 32, v7);
            v10 = v7 + 1;
            v9->f0xa_8 = v8;
            v7 = v10;
        } while (v7 < v5->f0x28_32);
        a1->f0x8_64 = (uint64_t)v5;
        return (uint64_t)v5;
    }
    return 0;
}
