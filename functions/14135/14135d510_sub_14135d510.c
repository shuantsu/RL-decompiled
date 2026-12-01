/* sub_14135d510 @ 0x14135d510
 * 659 bytes, 34 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135d529 (indirect)
 *   0x14135d5a8 class_142008360::class_142008360
 *   0x14135d5b1 sub_14135dc00
 *   0x14135d5d8 sub_14135cbd0
 *   0x14135d5ef (indirect)
 *   0x14135d604 sub_14135cff0
 *   0x14135d623 sub_141397600
 *   0x14135d634 sub_14135e0c0
 *   0x14135d655 sub_14135e7f0
 *   0x14135d670 sub_14135e7f0
 *   0x14135d695 sub_14135e760
 *   0x14135d6a5 (indirect)
 *   0x14135d6b5 sub_141397600
 *   0x14135d6db sub_14135cff0
 *   0x14135d6fb sub_14135dd80
 *   0x14135d704 class_142008360::~class_142008360
 *   0x14135d74d DeleteCriticalSection (import)
 *   0x14135d765 (indirect)
 *   0x14135d776 (indirect)
 *   0x14135d77e class_141dfa7f0::~class_141dfa7f0
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7b3e0 g_141b7b3e0 stored
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x1420082c8 g_1420082c8 stored
 *   0x1420082e0 g_1420082e0 stored
 *   0x1420082f8 g_1420082f8 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_14135d510(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv)
 */
struct s_14135d510_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135d510_0) == 8, "");

struct s_14135d510_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135d510_32) == 16, "");

// 0x14135d510 sub_14135d510 (659 bytes)
// likely: the result (heuristic)
int8_t sub_14135d510(struct s_14135d510_0 *a1, uint32_t a2)
{
    uint8_t v1, v5;
    uint32_t v2, v4, v6, v9;
    bool v3, v8;
    struct s_14135d510_32 *v7;
    uint64_t v10;
    void *v11, *v12;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68;
    uint8_t local_67;
    uint8_t local_60[40];
    uint8_t local_38[16];

    if ((uint8_t)VCALL(a1, 1)(a1) /* likely */ != 0) {
        return 1;
    }
    if (a2 == 0) {
        return 0;
    }
    local_88 = (uint64_t)&g_141dfa7f0;
    local_70 = (uint64_t)&g_1420082f8;
    local_88 = (uint64_t)&g_1420082e0;
    local_80 = 1;
    local_78 = 0;
    class_142008360__ctor((struct class_142008360 *)local_60, 1, 0);
    sub_14135dc00(local_38);
    local_68 = 0;
    local_90 = (uint64_t)&local_88;
    local_67 = 0;
    local_98 = (uint64_t)a1;
    if ((uint8_t)sub_14135cbd0(a1, sub_14135d7b0, &local_98) != 0) {
        if ((uint8_t)VCALL(a1, 1)(a1) /* likely */ == 0) {
            v1 = 0;
            v2 = a2;
            v3 = a2 == -1;
            if (v3) {
                v4 = 0;
            } else {
                v4 = (uint32_t)sub_141397600();
            }
            for (;;) {
                sub_14135e0c0(local_60);
                if (v2 != 0) {
                    if (v2 == -1) {
                        while (local_68 == 0) {
                            sub_14135e7f0(local_38, local_60, 0xffffffff) /* likely */;
                        }
                    } else if (local_68 == 0) {
                        sub_14135e7f0(local_38, local_60, v2) /* likely */;
                    }
                }
                v5 = local_68;
                if (local_67 != 0) {
                    local_67 = 0;
                    local_68 = 0;
                }
                sub_14135e760(local_60);
                if (v5 == 0) break;
                if ((uint8_t)VCALL(a1, 1)(a1) /* likely */ != 0) {
                    v1 = 1;
                    break;
                }
                if (v3) continue;
                v6 = (uint32_t)sub_141397600() - v4;
                if (v6 >= a2) break;
                v2 = a2 - v6;
            }
            sub_14135cff0(a1, sub_14135d7b0, &local_98);
        } else {
            sub_14135cff0(a1, sub_14135d7b0, &local_98);
            v1 = 1;
        }
    } else {
        v1 = 0;
    }
    local_88 = (uint64_t)&g_1420082e0;
    local_70 = (uint64_t)&g_1420082f8;
    sub_14135dd80(local_38);
    class_142008360__dtor((struct class_142008360 *)local_60);
    v7 = (struct s_14135d510_32 *)local_78;
    local_70 = (uint64_t)&g_141b7b3e0;
    local_88 = (uint64_t)&g_1420082c8;
    v8 = v7 == NULL;
    if (v8) {
        class_141dfa7f0__dtor((struct class_141dfa7f0 *)&local_88);
        return v1;
    }
    v9 = v7->f0x0_32;
    v7->f0x0_32 = v9 - 1;
    if (v9 == 1 && !v8) {
        DeleteCriticalSection((void *)v7 + 32) /* likely */;
        v10 = v7->f0x8_64;
        if (v10 != 0) {
            v11 = *(ptr_u *)&g_14251f348;
            VCALL(v11, 12)(v11, v10) /* likely */;
        }
        v12 = *(ptr_u *)&g_14251f348;
        VCALL(v12, 12)(v12, v7) /* likely */;
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)&local_88);
    return v1;
}
