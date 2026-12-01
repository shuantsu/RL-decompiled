/* class_141cd3a38::vf98 @ 0x140897060
 * name: class_141cd3a38::vf98 (vtable); C name class_141cd3a38__vf98
 * 492 bytes, 27 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408970d9 sub_140324c10
 *   0x1408970fa memcpy (import)
 *   0x140897109 sub_1403c4d50
 *   0x140897122 _wcsicmp (import)
 *   0x140897138 sub_140324820
 *   0x1408971c3 sub_140324c10
 *   0x1408971e4 memcpy (import)
 *   0x1408971f3 sub_1403c4d50
 *   0x14089720c _wcsicmp (import)
 *   0x140897221 sub_140324820
 * structure: 14 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cd3d68 u"Vector"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141cd3a38 (slot 98, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 98 of 0x141cd3a38 vtable_141cd3a38 [code]
 * interface:
 *   signature: i32@rax class_141cd3a38__vf98(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140897060_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140897060_32 * */
    uint8_t _pad_0x58[112];
    uint64_t f0xc8_64; /* struct s_140897060_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140897060_1) == 208, "");

struct s_140897060_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140897060_32) == 492, "");

struct s_140897060_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_140897060_34 * */
    uint8_t _pad_0x58[112];
    uint64_t f0xc8_64; /* struct s_140897060_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140897060_33) == 208, "");

struct s_140897060_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140897060_34) == 492, "");

struct s_140897060_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140897060_35) == 60, "");

// 0x140897060 class_141cd3a38__vf98 (492 bytes)
// likely: the result (heuristic)
int32_t class_141cd3a38__vf98(uint64_t a1, struct s_140897060_1 *a2)
{
    bool v1, v10;
    struct s_140897060_33 *v2, *v8;
    uint32_t v3;
    uint64_t v4, v6, v7, v11, v13, v14;
    int32_t v5, v12;
    struct s_140897060_35 *v9;
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = a2 == NULL;
    if (!v1) {
        if ((*(uint32_u *)(a2->f0x50_64 + 488) & 0x100000) != 0) {
            v2 = (struct s_140897060_33 *)a2->f0xc8_64;
            if (v2 != NULL) {
                if (v2->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v2 + 72, &local_28);
                    v3 = *(uint32_u *)local_20;
                } else {
                    local_28 = 0;
                    *(uint32_u *)local_20 = 16;
                    *(uint32_u *)&local_20[4] = 16;
                    v4 = sub_140324c10(0, 32, 8) /* likely */;
                    local_28 = v4;
                    v5 = *(uint32_u *)local_20;
                    if (v5 == 0) {
                        v3 = v5;
                    } else {
                        memcpy(v4, u"<uninitialized>", (int64_t)v5 << 1) /* likely */;
                        v3 = *(uint32_u *)local_20;
                    }
                }
                v6 = _wcsicmp(v3 != 0 ? local_28 : (uint64_t)&g_141a682c0, u"Vector") /* likely */;
                *(uint64_u *)local_20 = 0;
                v7 = local_28;
                if (v7 != 0) {
                    sub_140324820(v7) /* likely */;
                }
                if ((uint32_t)v6 != 0) goto L_b13;
                return 1;
            }
        }
    }
    if (v1) {
        return 0;
    }
L_b13:
    if ((*(uint32_u *)(a2->f0x50_64 + 488) & 0x200000) == 0) {
        return 0;
    }
    v8 = (struct s_140897060_33 *)a2->f0xc8_64;
    if (v8 == NULL || (*(uint32_u *)(v8->f0x50_64 + 488) & 0x100000) == 0) {
        return 0;
    }
    v9 = (struct s_140897060_35 *)v8->f0xc8_64;
    if (v9 == NULL) {
        return 0;
    }
    if (v9->f0x38_32 != -1) {
        sub_1403c4d50((void *)v9 + 72, &local_28);
        v10 = *(uint32_u *)local_20 == 0;
    } else {
        local_28 = 0;
        *(uint32_u *)local_20 = 16;
        *(uint32_u *)&local_20[4] = 16;
        v11 = sub_140324c10(0, 32, 8) /* likely */;
        local_28 = v11;
        v12 = *(uint32_u *)local_20;
        v10 = v12 == 0;
        if (!v10) {
            memcpy(v11, u"<uninitialized>", (int64_t)v12 << 1) /* likely */;
            v10 = *(uint32_u *)local_20 == 0;
        }
    }
    v13 = _wcsicmp(v10 ? (uint64_t)&g_141a682c0 : local_28, u"Vector") /* likely */;
    *(uint64_u *)local_20 = 0;
    v14 = local_28;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    return (uint32_t)((uint32_t)v13 == 0);
}
