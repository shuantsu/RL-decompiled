/* class_14209ad88::vf8 @ 0x1418caf80
 * name: class_14209ad88::vf8 (vtable); C name class_14209ad88__vf8
 * source (likely, from 1 reporter call): ..\..\Physics\src\MirrorManager.cpp
 * 502 bytes, 18 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a004d1
 * calls:
 *   0x1418cafb8 sub_1418cf900
 *   0x1418cb012 (indirect)
 *   0x1418cb03f sub_1418cb7e0
 *   0x1418cb076 sub_141748260
 *   0x1418cb0b2 (indirect)
 *   0x1418cb0cf (indirect)
 *   0x1418cb126 sub_141753c30
 *   0x1418cb151 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x14209adf0 "Maximal number of static triangles per fluid packet exceeded..."
 *   0x14209ae48 "..\\..\\Physics\\src\\MirrorManager.cpp"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14209ad88 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x14209ad88 vtable_14209ad88 [code]
 * interface:
 *   signature: i8@rax class_14209ad88__vf8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418caf80_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418caf80_3) == 12, "");

struct class_14209ad88; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64, f0xd8_64, f0xe0_64 */

struct s_1418caf80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418caf80_32) == 32, "");

// 0x1418caf80 class_14209ad88__vf8 (502 bytes)
// likely: the result (heuristic)
int8_t class_14209ad88__vf8(struct class_14209ad88 *this, void *a2, void *a3, struct s_1418caf80_3 *a4)
{
    uint64_t v1, v5, v8, v9;
    void *v2, *v6, *v10;
    uint32_t v3;
    uint8_t v4, v11;
    struct s_1418caf80_32 *v7;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint128_t local_38;
    uint32_t local_28;
    uint32_t local_24;
    uint8_t local_20;

    local_58 = 0xfffffffffffffffe;
    v1 = sub_1418cf900(this, a3, a4, 0);
    if (v1 == 0) {
        local_20 = 0;
        local_40 = 0;
        local_48 = 0;
        local_38 = u128(0xff7fffff7f7fffff, 0x7f7fffff7f7fffff);
        local_28 = 0xff7fffff;
        local_24 = 0xff7fffff;
        local_44 = 8192;
        v2 = *(ptr_u *)&g_1425578d0;
        local_40 = VCALL(v2, 2)(v2, 0x18000, 1) /* likely */;
        local_48 = 0;
        local_20 = 0;
        sub_1418cb7e0(this, a3, a4, 0, &local_48, 0);
        if (local_20 != 0) {
            if (*(uint64_u *)&g_1425578c8 == 0) {
                __trap("bp");
            }
            sub_141748260(206, "..\\..\\Physics\\src\\MirrorManager.cpp", 693, 0, "Maximal number of static triangles per fluid packet exceeded. Dropping some triangles.");
        }
        v3 = local_48;
        if (v3 == 0) {
            v4 = 0;
        } else {
            v5 = VCALL(a2, 136)(a2, local_40, v3 / 3, &local_38, a4, a3, 1) /* likely */;
            v6 = *(ptr_u *)&g_1425578d0;
            v7 = (struct s_1418caf80_32 *)VCALL(v6, 2)(v6, 32, 107) /* likely */;
            local_50 = (uint64_t)v7;
            if (v7 != NULL) {
                v7->f0x0_64 = v5;
                v7->f0x8_64 = 0;
                v7->f0x10_32 = a4->f0x0_32;
                v7->f0x14_32 = a4->f0x4_32;
                v7->f0x18_32 = a4->f0x8_32;
                v7->f0x1c_32 = 8;
            }
            v8 = this->f0xd8_64;
            if (this->f0xe0_64 <= v8) {
                sub_141753c30((void *)this + 208, (uint32_t)(((int64_t)(v8 - this->f0xd0_64) >> 3 << 1) + 2));
            }
            *(ptr_u *)this->f0xd8_64 = v7;
            this->f0xd8_64 = this->f0xd8_64 + 8;
            v4 = 1;
        }
        v9 = local_40;
        if (v9 != 0) {
            v10 = *(ptr_u *)&g_1425578d0;
            VCALL(v10, 5)(v10, v9) /* likely */;
        }
        v11 = v4;
    } else {
        v11 = 1;
    }
    return v11;
}
