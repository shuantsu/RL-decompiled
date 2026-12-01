/* sub_1403bd850 @ 0x1403bd850
 * 426 bytes, 22 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403bd876 sub_140550b30
 *   0x1403bd8a6 sub_1403963c0
 *   0x1403bd8cc wcslen (import)
 *   0x1403bd8f5 sub_140324c10
 *   0x1403bd913 memcpy (import)
 *   0x1403bd92c sub_1403394e0
 *   0x1403bd938 sub_14033a5e0
 *   0x1403bd961 sub_1403b3b70
 *   0x1403bd997 sub_1403adf90
 *   0x1403bd9bf sub_1403bda10
 *   0x1403bd9d6 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141b6e410 u"Illegal call to StaticFindObject() while serializing object ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e40 g_1423b8e40 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423de380 g_1423de380 read|write 8
 *   0x142471e88 g_142471e88 read 4
 * interface:
 *   signature: i64@rax sub_1403bd850(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1403bd850 sub_1403bd850 (426 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1403bd850(void *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2, v5;
    void *v3, *v4;
    uint32_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t local_10[8];

    if ((uint32_t)sub_140550b30() != 0) {
        if (*(uint32_u *)&g_142471e88 != 0 || *(uint32_u *)&g_1423b8e40 != 0) {
            sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Illegal call to StaticFindObject() while serializing object data or garbage collecting!") /* likely */;
        }
        local_28 = (uint64_t)a2 != 0xffffffffffffffff ? (uint64_t)a2 : 0;
        if (a3 == NULL || *(uint16_u *)a3 == 0) {
            v1 = 0;
        } else {
            v1 = (uint32_t)wcslen(a3) /* likely */ + 1;
        }
        local_18 = 0;
        *(uint32_u *)local_10 = v1;
        *(uint32_u *)&local_10[4] = v1;
        if ((int32_t)v1 < 1) {
            v2 = 0;
        } else {
            v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
            local_18 = v2;
            v1 = *(uint32_u *)local_10;
        }
        if ((uint32_t)v1 != 0) {
            memcpy(v2, a3, (int64_t)(int32_t)v1 << 1) /* likely */;
        }
        v3 = *(ptr_u *)&g_1423de380;
        if (v3 == NULL) {
            *(uint64_u *)&g_1423de380 = sub_1403394e0(u"Core");
            sub_14033a5e0();
            v3 = *(ptr_u *)&g_1423de380;
        }
        local_38 = a1 == v3;
        if ((uint32_t)sub_1403b3b70(&local_28, &local_18, 0, 0) /* likely */ != 0) {
            sub_1403adf90(&local_20, *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0, 0, 1, 1);
            v4 = (void *)sub_1403bda10(a1, local_28, local_20, a4, (uint64_t)a2 == 0xffffffffffffffff, 0);
        } else {
            v4 = NULL;
        }
        *(uint64_u *)local_10 = 0;
        v5 = local_18;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
    } else {
        v4 = NULL;
    }
    return v4;
}
