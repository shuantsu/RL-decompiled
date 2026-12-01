/* sub_1403a7810 @ 0x1403a7810
 * 337 bytes, 19 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ba7f0
 * calls:
 *   0x1403a783c sub_14030f9a0
 *   0x1403a7844 sub_1403c4f10
 *   0x1403a7857 (indirect)
 *   0x1403a787d sub_14033f670
 *   0x1403a78bf sub_140324c10
 *   0x1403a78e2 memcpy (import)
 *   0x1403a7904 sub_1403c4d90
 *   0x1403a7933 sub_1403963c0
 *   0x1403a7948 sub_140324820
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141b6c130 u"Trying to call UObject::BeginDestroy from outside of UObject..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 9, class_141a68688 slot 9, class_141a8a730 slot 9, class_141a8a9a8 slot 9, class_141a8acf0 slot 9, class_141a8afa0 slot 9, class_141a8b700 slot 9, class_141a8b970 slot 9, … (1370 in all)
 * vtable slots:
 *   slot 9 of 0x141a68418 vtable_141a68418 [code]
 *   slot 9 of 0x141a68688 vtable_141a68688 [code]
 *   slot 9 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 9 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 9 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 9 of 0x141a8afa0 vtable_141a8afa0 [code]
 *   slot 9 of 0x141a8b700 vtable_141a8b700 [code]
 *   slot 9 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 9 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 9 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 9 of 0x141a8c940 vtable_141a8c940 [code]
 *   slot 9 of 0x141b514a8 vtable_141b514a8 [code]
 *   slot 9 of 0x141b54748 vtable_141b54748 [code]
 *   slot 9 of 0x141b549c8 vtable_141b549c8 [code]
 *   slot 9 of 0x141b54c48 vtable_141b54c48 [code]
 *   slot 9 of 0x141b54fb8 vtable_141b54fb8 [code]
 * interface:
 *   signature: i64@rax sub_1403a7810(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403a7810_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[36];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint64_t f0x40_64; /* struct s_1403a7810_0 * */
            uint8_t _pad_0x48[224];
            uint8_t f0x128_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a7810_0) == 297, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403a7810 sub_1403a7810 (337 bytes)
// likely: the result (heuristic)
uint64_t sub_1403a7810(struct s_1403a7810_0 *a1)
{
    uint64_t v1, v5, v7, v9;
    struct s_1403a7810_0 *v2, *v3;
    uint32_t v4, v6;
    int32_t v8;
    uint64_t local_18;
    uint8_t local_10[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    if (a1 != NULL) {
        v1 = a1->f0x10_64;
        if ((v1 >> 28) & 1) {
            a1->f0x10_64 = v1 & 0xffffffffefffffff;
            sub_14030f9a0(a1);
        }
    }
    sub_1403c4f10(a1);
    VCALL(a1, 11)(a1, 0, 0xffffffff) /* likely */;
    if (a1->f0x3c_32 != -1) {
        v2 = a1;
        for (;;) {
            v3 = (struct s_1403a7810_0 *)v2->f0x40_64;
            if (v3 == NULL) break;
            v2 = v3;
        }
        if ((v2->f0x128_8 & 4) == 0) {
            sub_14033f670(v2, a1);
        }
        a1->f0x3c_32 = 0xffffffff;
    }
    v4 = a1->f0x10_32;
    if ((v4 >> 15) & 1) {
        v5 = v4;
        a1->f0x10_64 = a1->f0x10_64 | 0x20000;
        return v5;
    }
    if (a1->f0x38_32 != -1) {
        local_18 = 0;
        *(uint64_u *)local_10 = 0;
        shadow_0 = 16;
        sub_1403c4d90((void *)a1 + 72, &local_18);
        v6 = *(uint32_u *)local_10;
    } else {
        local_18 = 0;
        *(uint32_u *)local_10 = 16;
        *(uint32_u *)&local_10[4] = 16;
        v7 = sub_140324c10(0, 32, 8) /* likely */;
        local_18 = v7;
        v8 = *(uint32_u *)local_10;
        if (v8 == 0) {
            v6 = v8;
        } else {
            memcpy(v7, u"<uninitialized>", (int64_t)v8 << 1) /* likely */;
            v6 = *(uint32_u *)local_10;
        }
    }
    shadow_0 = 8;
    v5 = sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Trying to call UObject::BeginDestroy from outside of UObject::ConditionalBeginDestroy on object %s. Please fix up the calling code.", v6 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v9 = local_18;
    if (v9 != 0) {
        v5 = sub_140324820(v9) /* likely */;
    }
    a1->f0x10_64 = a1->f0x10_64 | 0x20000;
    return v5;
}
