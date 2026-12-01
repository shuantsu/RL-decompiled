/* class_141cb7848::vf93 @ 0x14086de80
 * name: class_141cb7848::vf93 (vtable); C name class_141cb7848__vf93
 * 749 bytes, 12 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cf090, unwind sub_1419cf0b0, unwind sub_1419cf0d0
 * calls:
 *   0x14086deee sub_14038f5c0
 *   0x14086df41 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x14086df69 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x14086df82 sub_14038f5c0
 *   0x14086e03d sub_1402d2e70
 *   0x14086e05a (indirect)
 *   0x14086e0ae class_141cb45a0::class_141cb45a0
 *   0x14086e124 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141cb4690 g_141cb4690 stored
 * class: class_141cb7848 (slot 93, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 93 of 0x141cb7848 vtable_141cb7848 [code]
 * interface:
 *   signature: i64@rax class_141cb7848__vf93(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb7848; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xac_32, f0xb5_8, f0xbc_32, f0xc0_32, f0xc4_32, f0xc8_64, f0xd0_32, f0xd4_32, f0xd8_32, f0x100_64, f0x108_32, f0x10c_32, f0x110_64, f0x118_32, f0x120_64 */

struct s_14086de80_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint64_t f0x60_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086de80_32) == 104, "");

struct class_141cb4690; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_32, f0x9c_32, f0xa0_32, f0xa4_32, f0xa8_32, f0xac_32, f0xb0_64 */

struct s_1402d2e70_0; /* likely: accessed elsewhere (types.h) */

// 0x14086de80 class_141cb7848__vf93 (749 bytes)
// likely: the result (heuristic)
struct class_141cb4690 *class_141cb7848__vf93(struct class_141cb7848 *this)
{
    struct s_14086de80_32 *v1;
    void *v2, *v14;
    struct class_141cb4690 *v3;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v11, v12;
    struct s_1402d2e70_0 *v13;
    uint64_t local_128;
    uint32_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[16];
    uint8_t local_b0[16];

    if (this->f0x120_64 == 0) {
        v1 = (struct s_14086de80_32 *)sub_14038f5c0(104) /* likely */;
        local_d0 = (uint64_t)v1;
        if (v1 != NULL) {
            *(uint128_u *)v1 = 0;
            *(uint128_u *)((void *)v1 + 16) = 0;
            *(uint128_u *)((void *)v1 + 32) = 0;
            v2 = (void *)v1 + 48;
            *(uint128_u *)v2 = 0;
            *(uint128_u *)((void *)v1 + 64) = 0;
            *(uint128_u *)((void *)v1 + 80) = 0;
            v1->f0x60_64 = 0;
            local_128 = (uint64_t)sub_1402d3850;
            eh_vector_constructor_iterator(v1, 8, 6, sub_1403de800);
            local_128 = (uint64_t)sub_1402d3820;
            eh_vector_constructor_iterator(v2, 8, 6, sub_1403de800);
            v1->f0x60_8 = 0;
        }
        this->f0x120_64 = (uint64_t)v1;
    }
    v3 = (struct class_141cb4690 *)sub_14038f5c0(184) /* likely */;
    local_c8 = (uint64_t)v3;
    if (v3 != NULL) {
        v4 = this->f0xc0_32;
        v5 = this->f0xbc_32;
        local_d8 = this->f0xb5_8;
        v6 = this->f0x10c_32;
        v7 = this->f0x108_32;
        v8 = this->f0xd4_32;
        v9 = this->f0xd8_32;
        v10 = this->f0xd0_32;
        v11 = this->f0xac_32;
        local_d0 = this->f0xc8_64;
        if (((uint8_t)v11 & 1) == 0) {
            v12 = 0;
        } else {
            v12 = this->f0xc4_32;
        }
        v13 = (struct s_1402d2e70_0 *)sub_1402d2e70(local_c0, (void *)this + 176);
        v14 = (void *)this->vt->vf94(this, local_b0) /* likely */;
        class_141cb45a0__ctor((struct class_141cb45a0 *)v3, this->f0x90_64, this->f0x100_64, v14, v13, v12, local_d0, (v11 >> 3) & 1, (v11 >> 4) & 1, (v11 >> 5) & 1, (v11 >> 6) & 1, v10, v9, v8);
        v3->vt = (void *)&g_141cb4690;
        v3->f0x90_64 = this->f0x110_64;
        v3->f0x98_32 = this->f0x118_32;
        v3->f0x9c_32 = v7;
        v3->f0xa0_32 = v6;
        v3->f0xa4_32 = local_d8;
        v3->f0xa8_32 = v5;
        v3->f0xac_32 = v4;
    }
    v3->f0xb0_64 = this->f0x120_64;
    return v3;
}
