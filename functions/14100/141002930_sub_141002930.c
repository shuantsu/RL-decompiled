/* sub_141002930 @ 0x141002930
 * 385 bytes, 23 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141002978 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141002989 class_141f1b960::class_141f1b960
 *   0x1410029b1 sub_141005690
 *   0x141002a0d sub_141005180
 *   0x141002a6b void AK::MemoryMgr::Free(int, void*)
 *   0x141002a80 (indirect)
 *   0x141002a88 void AK::MemoryMgr::Free(int, void*)
 * structure: 13 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141002930(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i16 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbb960_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct class_141f1ed40; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0xcc_8 */

struct class_141f1b960; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32, f0x7c_32 */

struct s_141002930_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141002930_32) == 16, "");

// 0x141002930 sub_141002930 (385 bytes)
// likely: the result (heuristic)
int32_t sub_141002930(struct class_141f1ed40 *a1, uint64_t a2, void *a3, uint16_t a4)
{
    uint8_t v1;
    struct class_141f1b960 *v2;
    struct class_141f1b960 *v3;
    struct s_141002930_32 *v4;
    void *v5, *v8;
    uint32_t v6, v9;
    uint64_t v7, v10;
    bool v11;

    v1 = a1->f0xcc_8;
    v2 = (struct class_141f1b960 *)AK__MemoryMgr__Malloc(0, 160) /* likely */;
    if (v2 == NULL) {
        return 2;
    }
    v3 = (struct class_141f1b960 *)class_141f1b960__ctor(v2);
    if (v3 == NULL) {
        return 2;
    }
    sub_141005690(v3, a1, a2, a4, v1 & 1, (v1 >> 1) & 1);
    v4 = (struct s_141002930_32 *)a1->f0x68_64;
    v5 = (void *)v4->f0x0_64;
    v6 = v4->f0x8_32;
    v7 = ((uint64_t)v6 << 4) + (uint64_t)v5;
    if ((uint64_t)v5 != v7) {
        while (*(uint64_u *)v5 != a2) {
            v5 = v5 + 16;
            if ((uint64_t)v5 == v7) break;
        }
    }
    v8 = (void *)((uint64_t)v5 == v7 ? 0 : (uint64_t)v5 + 8);
    if (v8 != NULL) {
        *(ptr_u *)v8 = v3;
        *(ptr_u *)a3 = v8;
        return 1;
    }
    if (v6 >= v4->f0xc_32) {
        if ((uint8_t)sub_141005180(v4) == 0) {
            *(ptr_u *)a3 = v8;
            goto L_b18;
        }
    }
    if (v6 >= v4->f0xc_32) {
        *(ptr_u *)a3 = v8;
    } else {
        v9 = v4->f0x8_32;
        v4->f0x8_32 = v9 + 1;
        v10 = ((uint64_t)v9 << 4) + v4->f0x0_64;
        v11 = v10 == 0;
        if (!v11) {
            *(uint64_u *)(v10 + 8) = 0;
        }
        if (!v11) {
            *(uint64_u *)v10 = a2;
            v8 = (void *)(v10 + 8);
            *(ptr_u *)v8 = v3;
        }
        *(ptr_u *)a3 = v8;
        if (v8 != NULL) {
            return 1;
        }
    }
L_b18:
    if (v3->f0x70_64 != 0) {
        v3->f0x78_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        v3->f0x70_64 = 0;
        v3->f0x7c_32 = 0;
    }
    v3->vt->vf2_deleting_dtor(v3, 0) /* likely */;
    AK__MemoryMgr__Free(0) /* likely */;
    return 2;
}
