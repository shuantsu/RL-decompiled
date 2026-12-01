/* class_141a608c0::vf12 @ 0x140278750
 * name: class_141a608c0::vf12 (vtable); C name class_141a608c0__vf12
 * 198 bytes, 8 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423afe14 g_1423afe14 read|write 4
 * class: class_141a608c0 (slot 12, introduced)
 * vtable slots:
 *   slot 12 of 0x141a608c0 vtable_141a608c0 [code]
 * interface:
 *   signature: i64@rax class_141a608c0__vf12(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a608c0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x18_64, f0x3c_32, f0x48_64, f0x68_64 */

struct s_140278750_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140278750_1) == 28, "");

struct s_140278750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140278750_32) == 28, "");

struct s_140278750_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140278750_33) == 28, "");

// 0x140278750 class_141a608c0__vf12 (198 bytes)
// likely: the result (heuristic)
uint64_t class_141a608c0__vf12(struct class_141a608c0 *this, struct s_140278750_1 *a2, struct s_140278750_1 *a3)
{
    bool v1;
    uint32_t v2, v3, v4, v7, v10, v15;
    int32_t v5, v6, v8, v9, v12;
    void *v11;
    uint64_t v13, v14;

    *(uint32_u *)&g_1423afe14 = *(uint32_u *)&g_1423afe14 + 1;
    v1 = (int32_t)a2->f0x18_32 <= (int32_t)a3->f0x18_32;
    v2 = *(uint32_u *)((v1 ? (uint64_t)a2 : (uint64_t)a3) + 24);
    v3 = *(uint32_u *)((v1 ? (uint64_t)a3 : (uint64_t)a2) + 24);
    v4 = (v3 << 16) | v2;
    v5 = v4 + ~(v4 << 15);
    v6 = ((v5 >> 10) ^ v5) * 9;
    v7 = (v6 >> 6) ^ v6;
    v8 = v7 + ~(v7 << 11);
    v9 = ((v8 >> 16) ^ v8) & (this->f0x10_32 - 1);
    if (v9 >= (int32_t)this->f0x3c_32) {
        return 0;
    }
    v10 = *(uint32_u *)(this->f0x48_64 + ((int64_t)v9 << 2));
    if (v10 == -1) {
        return 0;
    }
    v11 = (void *)this->f0x18_64;
    v12 = v10;
    for (;;) {
        v13 = v12;
        v14 = (v13 << 5) + (uint64_t)v11;
        if (*(uint32_u *)(*(uint64_u *)v14 + 24) == v2 && *(uint32_u *)(*(uint64_u *)(v14 + 8) + 24) == v3) break;
        v15 = *(uint32_u *)(this->f0x68_64 + (v13 << 2));
        if (v15 == -1) {
            return 0;
        }
        v12 = v15;
    }
    return v12 == -1 ? 0 : v14;
}
