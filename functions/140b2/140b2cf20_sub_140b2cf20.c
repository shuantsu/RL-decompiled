/* sub_140b2cf20 @ 0x140b2cf20
 * 291 bytes, 18 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b2cf66 sub_1403d8fb0
 *   0x140b2cf86 sub_1403ad9a0
 *   0x140b2cf92 sub_1403ae6f0
 *   0x140b2cfa1 sub_140338d40
 *   0x140b2cfb5 (indirect)
 *   0x140b2cff2 (indirect)
 *   0x140b2d00f (indirect)
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141be18a0 slot 95, class_141be1bf8 slot 95, class_141be1f50 slot 95, class_141be22a8 slot 95, class_141d31118 slot 95, class_141d31470 slot 95, class_141d317c8 slot 95, class_141d31b20 slot 95, … (122 in all)
 * vtable slots:
 *   slot 95 of 0x141be18a0 vtable_141be18a0 [code]
 *   slot 95 of 0x141be1bf8 vtable_141be1bf8 [code]
 *   slot 95 of 0x141be1f50 vtable_141be1f50 [code]
 *   slot 95 of 0x141be22a8 vtable_141be22a8 [code]
 *   slot 95 of 0x141d31118 vtable_141d31118 [code]
 *   slot 95 of 0x141d31470 vtable_141d31470 [code]
 *   slot 95 of 0x141d317c8 vtable_141d317c8 [code]
 *   slot 95 of 0x141d31b20 vtable_141d31b20 [code]
 *   slot 95 of 0x141d31e78 vtable_141d31e78 [code]
 *   slot 95 of 0x141d321d8 vtable_141d321d8 [code]
 *   slot 95 of 0x141d32538 vtable_141d32538 [code]
 *   slot 95 of 0x141d32890 vtable_141d32890 [code]
 *   slot 95 of 0x141d32be8 vtable_141d32be8 [code]
 *   slot 95 of 0x141d32f40 vtable_141d32f40 [code]
 *   slot 95 of 0x141d33298 vtable_141d33298 [code]
 *   slot 95 of 0x141d335f0 vtable_141d335f0 [code]
 * interface:
 *   signature: i32@rax sub_140b2cf20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b2cf20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2cf20_1) == 88, "");

struct s_140b2cf20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140b2cf20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2cf20_0) == 88, "");

struct s_140b2cf20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* struct s_140b2cf20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2cf20_32) == 280, "");

struct s_140b2cf20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[32];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64; /* struct s_140b2cf20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2cf20_33) == 168, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140338d40_0; /* likely: accessed elsewhere (types.h) */

// 0x140b2cf20 sub_140b2cf20 (291 bytes)
// likely: the result (heuristic)
int32_t sub_140b2cf20(struct s_140b2cf20_0 *a1, struct s_140b2cf20_1 *a2)
{
    struct s_140b2cf20_32 *v1;
    struct s_140b2cf20_33 *v2;
    uint64_t v3, v5;
    int32_t v4, v6;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_140b2cf20_32 *)a1->f0x50_64;
    if (a2->f0x50_64 != (uint64_t)v1) {
        return 0;
    }
    v2 = (struct s_140b2cf20_33 *)v1->f0x110_64;
    if (v2 == NULL) {
        return 1;
    }
    do {
        if ((uint32_t)sub_1403d8fb0(v2, 0) != 0) {
            v3 = *(uint64_u *)&g_142471e78;
            if (v3 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v3 = *(uint64_u *)&g_142471e78;
            }
            if (sub_140338d40(v2) != v3) {
                if ((uint32_t)VCALL(a1, 96)(a1, (void *)v2 + 72) /* likely */ == 0) goto continue_b14;
                if ((int32_t)v2->f0x70_32 < 1) goto continue_b14;
                v4 = 0;
                do {
                    v5 = (int32_t)(v4 * v2->f0x74_32 + v2->f0x98_32);
                    if ((uint32_t)VCALL(v2, 86)(v2, (void *)a1 + v5, (void *)a2 + v5, 512) /* likely */ == 0) {
                        return 0;
                    }
                    v6 = v4 + 1;
                    v4 = v6;
                } while (v4 < (int32_t)v2->f0x70_32);
                goto continue_b14;
            }
        }
        VCALL(a1, 96)(a1, (void *)v2 + 72) /* likely */;
    continue_b14:
        v2 = (struct s_140b2cf20_33 *)v2->f0xa0_64;
    } while (v2 != NULL);
    return 1;
}
