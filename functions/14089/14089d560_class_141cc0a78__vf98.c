/* class_141cc0a78::vf98 @ 0x14089d560
 * name: class_141cc0a78::vf98 (vtable); C name class_141cc0a78__vf98
 * 561 bytes, 29 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14089d627 sub_140afb850
 *   0x14089d633 sub_140afdbd0
 *   0x14089d6dc sub_1403a6150
 *   0x14089d71d sub_140b02b20
 * structure: 16 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x142508d40 g_142508d40 read|write 8
 * class: class_141cc0a78 (slot 98, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 98 of 0x141cc0a78 vtable_141cc0a78 [code]
 * interface:
 *   signature: i32@rax class_141cc0a78__vf98(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cc0a78; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0x150_64, f0x158_32, f0x160_8, f0x160_32, f0x170_64, f0x178_32, f0x180_32 */

struct s_14089d560_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14089d560_33 * */
    uint8_t _pad_0x58[528];
    uint64_t f0x268_64; /* struct s_140b02b20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089d560_32) == 624, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14089d560_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14089d560_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089d560_33) == 136, "");

struct s_140b02b20_0; /* likely: accessed elsewhere (types.h) */

// 0x14089d560 class_141cc0a78__vf98 (561 bytes)
// likely: the result (heuristic)
int32_t class_141cc0a78__vf98(struct class_141cc0a78 *this)
{
    void *v1, *v5;
    uint64_t v2, v7, v9, v10;
    int32_t v3, v8, v11, v12;
    struct s_14089d560_32 *v4;
    struct s_14089d560_33 *v6;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = (void *)this->f0xf0_64;
    if ((*(uint8_t *)(v1 + 80) & 1) == 0) {
        if ((*(uint8_t *)(v1 + 144) & 1) == 0) {
            if ((*(uint8_t *)(v1 + 208) & 1) != 0) {
                this->f0x160_32 = this->f0x160_32 ^ 1;
            }
        } else {
            this->f0x160_32 = this->f0x160_32 & 0xfffffffe;
        }
    } else {
        this->f0x160_32 = this->f0x160_32 | 1;
    }
    if ((this->f0x160_8 & 1) == 0) {
        return 1;
    }
    if ((int32_t)this->f0x158_32 < 1) {
        return 1;
    }
    if ((int32_t)this->f0x178_32 < 1) {
        return 1;
    }
    shadow_0 = 0;
    shadow_2 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + this->f0x150_64);
        if (v4 == NULL) goto continue_b26;
        if (*(uint64_u *)&g_142508d40 == 0) {
            *(uint64_u *)&g_142508d40 = sub_140afb850(u"Engine");
            sub_140afdbd0();
            v3 = shadow_0;
            v2 = shadow_2;
        }
        v5 = *(ptr_u *)&g_142508d40;
        if (v5 != NULL) {
            v6 = (struct s_14089d560_33 *)v4->f0x50_64;
            if (v6 == NULL) goto continue_b26;
            while (v6 != v5) {
                v6 = (struct s_14089d560_33 *)v6->f0x80_64;
                if (v6 == NULL) goto continue_b26;
            }
        }
        if (v4->f0x268_64 == 0 || (int32_t)this->f0x178_32 < 1) goto continue_b26;
        v7 = 0;
        v8 = 0;
        do {
            v9 = this->f0x170_64 + v7;
            if (*(uint32_u *)(v9 + 8) == 0) {
                v10 = (uint64_t)&g_141a682c0;
            } else {
                v10 = *(uint64_u *)v9;
            }
            sub_1403a6150(shadow_3, v10, 1);
            sub_140b02b20(v4->f0x268_64, shadow_3, this->f0x180_32, (void *)this + 388, (void *)this + 400, (void *)this + 412, (this->f0x160_32 >> 1) & 1, (void *)this + 424);
            v11 = v8 + 1;
            v7 = v7 + 16;
            v8 = v11;
        } while (v8 < (int32_t)this->f0x178_32);
        v3 = shadow_0;
        v2 = shadow_2;
    continue_b26:
        v12 = v3 + 1;
        v2 = v2 + 8;
        shadow_0 = v12;
        shadow_2 = v2;
        v3 = v12;
    } while (v3 < (int32_t)this->f0x158_32);
    return 1;
}
