/* class_141bd6a58::vf90 @ 0x1404fed20
 * name: class_141bd6a58::vf90 (vtable); C name class_141bd6a58__vf90
 * 262 bytes, 11 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404fed7c sub_1404f2870
 *   0x1404fed92 sub_1404f66c0
 *   0x1404fed9f sub_1404f2870
 *   0x1404fedb7 (indirect)
 *   0x1404fedf3 sub_1404f2a90
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd6a58 (slot 90, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 90 of 0x141bd6a58 vtable_141bd6a58 [code]
 * interface:
 *   signature: i64@rax class_141bd6a58__vf90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404fed20_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fed20_2) == 17, "");

struct class_141bd6a58; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x2a8_8, f0x360_64, f0x368_32 */

struct s_1404f2870_0; /* likely: accessed elsewhere (types.h) */

struct s_1404fed20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fed20_32) == 8, "");

struct s_1404fed20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint32_t f0x2a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fed20_33) == 684, "");

// 0x1404fed20 class_141bd6a58__vf90 (262 bytes)
// likely: the result (heuristic)
uint64_t class_141bd6a58__vf90(struct class_141bd6a58 *this, uint64_t a2, struct s_1404fed20_2 *a3)
{
    int32_t v1, v4;
    void *v2, *v3;
    int64_t v5;
    uint64_t v6, v8, v9;
    struct s_1404fed20_32 *v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((this->f0x2a8_8 & 4) != 0) {
        return 0;
    }
    v1 = this->f0x368_32;
    if (v1 >= 1) {
        v2 = (void *)this->f0x360_64;
        v3 = v2 + 20;
        v4 = 0;
        v5 = 0;
        do {
            if (*(uint64_u *)v3 != a2) goto continue_1404fed67;
            v6 = (int64_t)v4 * 88 + (uint64_t)v2;
            if (v6 == 0 || *(uint32_u *)(v6 + 72) == 0) break;
            sub_1404f2a90(a3, v6 + 64);
            a3->f0x10_8 = *(uint8_t *)(v6 + 80);
            return 1;
        continue_1404fed67:
            v5 = v5 + 1;
            v3 = v3 + 88;
            v4 = v4 + 1;
        } while (v5 < v1);
    }
    if (sub_1404f2870(this->f0x280_64) != 0) {
        sub_1404f66c0(&shadow_0, this);
        v7 = (struct s_1404fed20_32 *)sub_1404f2870(this->f0x280_64);
        v8 = VCALL(v7, 90)(v7, a2, a3) /* likely */;
        v9 = shadow_0 + 680;
        *(uint32_u *)v9 = *(uint32_u *)v9 & 0xfffffffb;
        return v8;
    }
    return 0;
}
