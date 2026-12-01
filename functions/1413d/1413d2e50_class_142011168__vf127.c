/* class_142011168::vf127 @ 0x1413d2e50
 * name: class_142011168::vf127 (vtable); C name class_142011168__vf127
 * 371 bytes, 19 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d2e7f sub_1413bb9c0
 *   0x1413d2e9c sub_1413d3c00
 *   0x1413d2ee2 sub_14145e770
 *   0x1413d2f07 (indirect)
 *   0x1413d2f47 (indirect)
 *   0x1413d2f59 sub_1413d4470
 *   0x1413d2f70 (indirect)
 *   0x1413d2f99 sub_14135f720
 *   0x1413d2fae sub_14135f720
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142011578 "DisplayObjContainer::ReplaceDisplayObject() - unknown cid = ..."
 * class: class_142011168 (slot 127, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 127 of 0x142011168 vtable_142011168 [code]
 *   slot 127 of 0x142052d08 vtable_142052d08 [code]
 *   slot 127 of 0x142053880 vtable_142053880 [code]
 * interface:
 *   signature: void class_142011168__vf127(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d2e50_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[76];
            uint32_t f0x4c_32;
            uint16_t f0x50_16;
            uint8_t _pad_0x52[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint32_t f0x50_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d2e50_1) == 84, "");

struct class_142011168; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0xb0_64 */

struct s_1413bb9c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413d2e50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[32];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d2e50_32) == 48, "");

struct s_1413d2e50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d2e50_33) == 32, "");

struct s_1413d2e50_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d2e50_34) == 12, "");

// 0x1413d2e50 class_142011168__vf127 (371 bytes)
// likely: that there is no result (heuristic)
void class_142011168__vf127(struct class_142011168 *this, struct s_1413d2e50_1 *a2, void *a3, void *a4)
{
    uint32_t v1;
    struct s_1413d2e50_32 *v2;
    bool v3;
    int32_t v4;
    struct s_1413d2e50_33 *v5;
    void *v6;
    struct s_1413d2e50_34 *v7;
    uint64_t local_58;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = a2->f0x50_32;
    sub_1413bb9c0(this->f0xb0_64, &local_58, &shadow_0);
    if (local_58 == 0) {
        sub_1413d3c00((void *)this + 24, "DisplayObjContainer::ReplaceDisplayObject() - unknown cid = %d", a2->f0x50_16) /* likely */;
        return;
    }
    v1 = a2->f0x4c_32;
    shadow_0 = a2->f0x50_32;
    v2 = (struct s_1413d2e50_32 *)sub_14145e770((void *)this + 216, v1, &shadow_0, 0);
    v3 = v2 == NULL;
    if (!v3) {
        v2->f0x8_32 = v2->f0x8_32 + 1;
    }
    if (v3 || (int32_t)v2->f0x2c_32 < -1) {
        v4 = 0xffffffff;
    } else {
        v4 = (uint8_t)VCALL(v2, 59)(v2) /* likely */;
    }
    v5 = (struct s_1413d2e50_33 *)this->f0x20_64;
    v6 = (void *)v5->f0x18_64;
    shadow_1 = a2->f0x50_32;
    v7 = (struct s_1413d2e50_34 *)VCALL(v6, 4)(v6, v5->f0x10_64, &local_58, this, &shadow_1, 0) /* likely */;
    sub_1413d4470(this, a2, v7, a3);
    if (v4 >= 0) {
        VCALL(v7, 58)(v7, v4 != 0) /* likely */;
    }
    if (a4 != NULL) {
        *(uint64_u *)a4 = (int32_t)v7->f0x8_32 > 1 ? (uint64_t)v7 : 0;
    }
    if (v7 != NULL) {
        sub_14135f720(v7);
    }
    if (!v3) {
        sub_14135f720(v2);
    }
    return;
}
