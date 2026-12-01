/* class_141b8e7e0::vf61 @ 0x1404e0e40
 * name: class_141b8e7e0::vf61 (vtable); C name class_141b8e7e0__vf61
 * 394 bytes, 25 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404e0eb4 sub_1404f06a0
 *   0x1404e0f3e sub_1402d7bd0
 *   0x1404e0f63 sub_140324c10
 *   0x1404e0f7a (indirect)
 *   0x1404e0fa4 sub_140324820
 * structure: 16 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f1f14 g_1424f1f14 read 4
 * class: class_141b8e7e0 (slot 61, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 61 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 61 of 0x141b90638 vtable_141b90638 [code]
 * interface:
 *   signature: i32@rax class_141b8e7e0__vf61(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8e7e0; /* likely: a class, its layout is in types.h; fields used here: f0x838_64, f0x840_32 */

struct s_1404e0e40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404e0e40_33 * */
    uint8_t _pad_0x58[104];
    uint64_t f0xc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e0e40_32) == 200, "");

struct s_1404e0e40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404e0e40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e0e40_33) == 136, "");

// 0x1404e0e40 class_141b8e7e0__vf61 (394 bytes)
// likely: the result (heuristic)
int32_t class_141b8e7e0__vf61(struct class_141b8e7e0 *this)
{
    uint64_t v1, v3, v8, v11, v12, v15;
    uint32_t v2, v5;
    int32_t v4, v6, v14, v16;
    struct s_1404e0e40_32 *v7;
    struct s_1404e0e40_33 *v9;
    void *v10, *v13;
    uint64_t local_38;
    uint8_t local_30[8];

    if (*(uint32_u *)&g_1424f1f14 != 0) {
        return 0;
    }
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    if ((int32_t)this->f0x840_32 < 1) {
        v1 = 0;
        v2 = 0;
    } else {
        v3 = 0;
        v4 = 0;
        v1 = 0;
        v5 = 0;
        v2 = 0;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(this->f0x838_64 + v3);
            if (v7 == NULL) goto continue_b20;
            v8 = sub_1404f06a0();
            if (v8 != 0) {
                v9 = (struct s_1404e0e40_33 *)v7->f0x50_64;
                if (v9 == NULL) goto continue_b20;
                while ((uint64_t)v9 != v8) {
                    v9 = (struct s_1404e0e40_33 *)v9->f0x80_64;
                    if (v9 == NULL) goto continue_b20;
                }
            }
            v10 = (void *)v7->f0xc0_64;
            if (v10 == NULL) goto continue_b20;
            v11 = (int64_t)v4 << 3;
            v12 = v1 + v11;
            v13 = (void *)v1;
            while ((uint64_t)v13 < v12) {
                if (*(uint64_u *)v13 == (uint64_t)v10) {
                    if ((uint32_t)(((uint64_t)v13 - v1) >> 3) != -1) goto continue_b20;
                    break;
                }
                v13 = v13 + 8;
            }
            v14 = v4 + 1;
            *(uint32_u *)local_30 = v14;
            if (v14 > (int32_t)v5) {
                v15 = sub_1402d7bd0((uint32_t)v14, v5, 8);
                v5 = v15;
                *(uint32_u *)&local_30[4] = v15;
                if (v1 != 0 || (int32_t)v15 >= 1) {
                    v1 = sub_140324c10(v1, (uint32_t)(v15 << 3), 8) /* likely */;
                    local_38 = v1;
                }
            }
            *(ptr_u *)(v1 + v11) = v10;
            v2 = v2 + (uint32_t)VCALL(v10, 61)(v10) /* likely */;
            v4 = v14;
        continue_b20:
            v16 = v6 + 1;
            v3 = v3 + 8;
            v6 = v16;
        } while (v6 < (int32_t)this->f0x840_32);
    }
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    return v2;
}
