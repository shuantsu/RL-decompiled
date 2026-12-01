/* sub_1410a7fa0 @ 0x1410a7fa0
 * 440 bytes, 39 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a7ff2 (indirect)
 *   0x1410a801b (indirect)
 *   0x1410a8025 void AK::MemoryMgr::Free(int, void*)
 *   0x1410a8038 (indirect)
 *   0x1410a806b (indirect)
 *   0x1410a80a4 (indirect)
 *   0x1410a80ad (indirect)
 *   0x1410a80d6 (indirect)
 *   0x1410a810a (indirect)
 *   0x1410a8132 (indirect)
 * structure: 19 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1410a7fa0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23f78; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x43c_32, f0x440_32 */

struct s_1410a7fa0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1410a7fa0_32 * */
    uint8_t _pad_0x20[84];
    uint8_t f0x74_8;
    uint8_t _pad_0x75[16];
    uint8_t f0x85_8;
    uint8_t f0x86_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a7fa0_32) == 135, "");

// 0x1410a7fa0 sub_1410a7fa0 (440 bytes)
// likely: the result (heuristic)
uint64_t sub_1410a7fa0(struct class_141f23f78 *a1)
{
    struct s_1410a7fa0_32 *v1, *v3, *v5, *v6, *v7, *v12, *v13;
    uint8_t v2;
    uint64_t v4, v9, v10;
    void *v8;
    uint32_t v11, v15;
    int8_t v14;

    v1 = (struct s_1410a7fa0_32 *)a1->f0x90_64;
    v2 = 0;
    v3 = NULL;
    v4 = 0;
    while (v1 != NULL) {
        if (v1->f0x85_8 != 0) {
            if ((uint8_t)VCALL(v1, 2)(v1) /* likely */ != 0) {
                v5 = (struct s_1410a7fa0_32 *)v1->f0x18_64;
                if ((uint64_t)v1 != a1->f0x90_64) {
                    v3->f0x18_64 = (uint64_t)v5;
                } else {
                    a1->f0x90_64 = (uint64_t)v5;
                }
                if (v1 != NULL) {
                    VCALL(v1, 0)(v1, 0) /* likely */;
                    AK__MemoryMgr__Free(7) /* likely */;
                }
                v1 = v5;
                v2 = 1;
                continue;
            }
        }
        v4 = (uint32_t)v4 + (uint32_t)VCALL(v1, 10)(v1) /* likely */;
        v3 = v1;
        v1 = (struct s_1410a7fa0_32 *)v1->f0x18_64;
    }
    v6 = (struct s_1410a7fa0_32 *)a1->f0x90_64;
    if (v6 == NULL) {
        v7 = NULL;
        a1->f0x440_32 = v4;
        return (uint64_t)v7;
    }
    v7 = NULL;
    do {
        if (v2 != 0) {
            VCALL(v6, 11)(v6) /* likely */;
        }
        if (v6->f0x86_8 != 0 && (v7 == NULL || (int8_t)v6->f0x74_8 > (int8_t)v7->f0x74_8)) {
            v7 = v6;
        }
        v6 = (struct s_1410a7fa0_32 *)v6->f0x18_64;
    } while (v6 != NULL);
    if (v7 == NULL) {
        a1->f0x440_32 = v4;
        return (uint64_t)v7;
    }
    v8 = (void *)v7->f0x0_64;
    v9 = *(uint64_u *)(v8 + 80);
    v10 = VTCALL(v8, 9)(v7) /* likely */;
    v11 = (uint32_t)v10 - (uint32_t)((fn_t)v9)(v7) /* likely */;
    if ((uint32_t)(v11 + v4) <= a1->f0x43c_32) {
        a1->f0x440_32 = v4;
        return (uint64_t)v7;
    }
    for (;;) {
        v12 = (struct s_1410a7fa0_32 *)a1->f0x90_64;
        if (v12 == NULL) break;
        v13 = NULL;
        do {
            if ((uint32_t)VCALL(v12, 10)(v12) /* likely */ == 0) goto continue_b32;
            v14 = v12->f0x74_8;
            if (v14 < (int8_t)v7->f0x74_8 && (v13 == NULL || v14 < (int8_t)v13->f0x74_8)) {
                v13 = v12;
            }
        continue_b32:
            v12 = (struct s_1410a7fa0_32 *)v12->f0x18_64;
        } while (v12 != NULL);
        if (v13 == NULL) break;
        v15 = (uint32_t)v4 - (uint32_t)VCALL(v13, 12)(v13, v11) /* likely */;
        if (v11 + v15 <= a1->f0x43c_32) {
            v4 = v15;
            break;
        }
        v4 = v15;
    }
    if ((uint32_t)(v11 + v4) > a1->f0x43c_32) {
        VCALL(v7, 12)(v7, 0) /* likely */;
        v7 = NULL;
    }
    a1->f0x440_32 = v4;
    return (uint64_t)v7;
}
