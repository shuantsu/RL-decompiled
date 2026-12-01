/* class_141c9ac98::vf3_off616 @ 0x140785c20
 * name: class_141c9ac98::vf3_off616 (vtable); C name class_141c9ac98__vf3_off616
 * 323 bytes, 14 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140785c3e sub_140796530
 *   0x140785c64 sub_1407d83a0
 *   0x140785c9c sub_140324c10
 *   0x140785cbf memcpy (import)
 *   0x140785cd2 sub_1403c4d50
 *   0x140785cfd sub_140396550
 *   0x140785d12 sub_140324820
 *   0x140785d34 sub_140324c10
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141c98930 u"Registration of obstacle for %s ignored, becuase shape is no..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * class: class_141c9ac98 (slot 3 of its table at +0x268, overrides _purecall)
 * vtable slots:
 *   slot 3 of 0x141c9b330 vtable_141c9b330 [code]
 * interface:
 *   signature: i32@rax class_141c9ac98__vf3_off616(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140785c20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140785c20_1) == 16, "");

struct class_141c99ce0; /* likely: a class, its layout is in types.h */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140785c20 class_141c9ac98__vf3_off616 (323 bytes)
// likely: the result (heuristic)
int32_t class_141c9ac98__vf3_off616(struct class_141c99ce0 *this, struct s_140785c20_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    int32_t v3;
    uint64_t local_18;
    uint8_t local_10[8];

    if ((uint32_t)sub_140796530((void *)this - 616, a2) == 0) {
        return 0;
    }
    local_18 = 0;
    *(uint32_u *)local_10 = 0;
    if ((uint32_t)sub_1407d83a0(a2, -1.0f, &local_18) != 0) {
        return 1;
    }
    if (*(uint32_u *)((void *)this - 560) != -1) {
        sub_1403c4d50((void *)this - 544, &local_18);
        v1 = *(uint32_u *)local_10;
    } else {
        local_18 = 0;
        *(uint32_u *)local_10 = 16;
        *(uint32_u *)&local_10[4] = 16;
        v2 = sub_140324c10(0, 32, 8) /* likely */;
        local_18 = v2;
        v3 = *(uint32_u *)local_10;
        if (v3 == 0) {
            v1 = v3;
        } else {
            memcpy(v2, u"<uninitialized>", (int64_t)v3 << 1) /* likely */;
            v1 = *(uint32_u *)local_10;
        }
    }
    sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Registration of obstacle for %s ignored, becuase shape is not convex!", v1 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v4 = local_18;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    a2->f0x8_32 = 0;
    if (a2->f0xc_32 != 0) {
        a2->f0xc_32 = 0;
        v5 = a2->f0x0_64;
        if (v5 != 0) {
            a2->f0x0_64 = sub_140324c10(v5, 0, 8) /* likely */;
        }
    }
    return 0;
}
