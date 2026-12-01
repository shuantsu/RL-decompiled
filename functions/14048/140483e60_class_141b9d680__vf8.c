/* class_141b9d680::vf8 @ 0x140483e60
 * name: class_141b9d680::vf8 (vtable); C name class_141b9d680__vf8
 * 262 bytes, 19 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140483e69 sub_1405c1700
 *   0x140483e8f sub_14053b0c0
 *   0x140483e9b sub_14053e3c0
 *   0x140483f1c memmove (import)
 *   0x140483f30 sub_1402d7bd0
 *   0x140483f57 sub_140324c10
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66a0 g_1424f66a0 read|write 8
 * class: class_141b9d680 (slot 8, overrides sub_1405c1700; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 8 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 8 of 0x141b9dd20 vtable_141b9dd20 [code]
 * interface:
 *   signature: i64@rax class_141b9d680__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9d680; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32, f0x7c_32, f0x270_64 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140483e60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140483e60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140483e60_32) == 88, "");

struct s_140483e60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140483e60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140483e60_33) == 136, "");

// 0x140483e60 class_141b9d680__vf8 (262 bytes)
// likely: the result (heuristic)
uint64_t class_141b9d680__vf8(struct class_141b9d680 *this)
{
    uint64_t v1, v6, v9;
    void *v2, *v4, *v5;
    int32_t v3, v8, v10;
    struct s_140483e60_32 *v7;

    v1 = sub_1405c1700((struct class_141b7eaa0 *)this);
    if (this->f0x270_64 != 0) {
        return v1;
    }
    v2 = *(ptr_u *)&g_1424f66a0;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424f66a0 = sub_14053b0c0(u"Engine");
        v1 = sub_14053e3c0();
        v2 = *(ptr_u *)&g_1424f66a0;
    }
    v3 = this->f0x78_32;
    if (v3 < 1) {
        return v1;
    }
    v4 = (void *)this->f0x70_64;
    v5 = v4;
    v6 = 0;
    do {
        v7 = *(ptr_u *)v5;
        if (v7 == NULL) goto continue_b10;
        if (v2 != NULL) {
            v7 = (struct s_140483e60_32 *)v7->f0x50_64;
            if (v7 == NULL) goto continue_b10;
            while (v7 != v2) {
                v7 = *(ptr_u *)((void *)v7 + 128);
                if (v7 == NULL) goto continue_b10;
            }
        }
        v8 = ~(uint32_t)v6 + v3;
        if (v8 != 0) {
            memmove(v4 + ((int64_t)(int32_t)v6 << 3), v4 + ((int64_t)(int32_t)(v6 + 1) << 3), (int64_t)v8 << 3, v6) /* likely */;
        }
        this->f0x78_32 = this->f0x78_32 - 1;
        v1 = sub_1402d7bd0(this->f0x78_32, this->f0x7c_32, 8);
        if ((uint32_t)v1 == this->f0x7c_32) {
            return v1;
        }
        this->f0x7c_32 = v1;
        v9 = this->f0x70_64;
        if (v9 != 0 || (int32_t)v1 >= 1) {
            v1 = sub_140324c10(v9, (uint32_t)(v1 << 3), 8) /* likely */;
            this->f0x70_64 = v1;
        }
        return v1;
    continue_b10:
        v10 = (uint32_t)v6 + 1;
        v5 = v5 + 8;
        v6 = (uint32_t)v10;
    } while (v10 < v3);
    return (uint64_t)v7;
}
