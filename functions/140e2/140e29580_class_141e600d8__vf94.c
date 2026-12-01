/* class_141e600d8::vf94 @ 0x140e29580
 * name: class_141e600d8::vf94 (vtable); C name class_141e600d8__vf94
 * 184 bytes, 23 blocks, 56 instructions; found by Pointer (Medium confidence); state ok
 * structure: 12 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * class: class_141e600d8 (slot 94, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 94 of 0x141e600d8 vtable_141e600d8 [code]
 *   slot 94 of 0x141eea828 vtable_141eea828 [code]
 * interface:
 *   signature: i32@rax class_141e600d8__vf94(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e600d8::vf95 at 0x140e6dfae, through class_141e600d8::vf94
 */
struct class_141e600d8; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xb4_8, f0xb8_8 */

struct s_140e29580_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
    uint8_t _pad_0x288[504];
    uint64_t f0x480_64; /* struct s_140e29580_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e29580_1) == 1160, "");

struct s_140e29580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_140e29580_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e29580_32) == 224, "");

struct s_140e29580_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1144];
    uint64_t f0x478_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e29580_33) == 1152, "");

// 0x140e29580 class_141e600d8__vf94 (184 bytes)
// likely: the result (heuristic)
int32_t class_141e600d8__vf94(struct class_141e600d8 *this, struct s_140e29580_1 *a2)
{
    uint8_t v1;
    struct s_140e29580_32 *v2, *v4;
    bool v3;
    uint32_t v5, v8, v9;
    struct s_140e29580_33 *v6;
    void *v7;

    if ((this->f0xb4_8 & 4) != 0) {
        if (a2->f0x280_64 == 0) {
            return 0;
        }
    }
    v1 = this->f0xb8_8;
    if (v1 == 0) {
        return 1;
    }
    v2 = (struct s_140e29580_32 *)this->f0x90_64;
    v3 = v2 == NULL;
    if (!v3) {
        v4 = v2;
        do {
            if ((void *)v4 == a2) {
                v5 = 1;
                goto L_b8;
            }
            v4 = (struct s_140e29580_32 *)v4->f0xd8_64;
        } while (v4 != NULL);
    }
    v5 = 0;
L_b8:
    v6 = (struct s_140e29580_33 *)a2->f0x480_64;
    if (v6 != NULL) {
        v7 = (void *)v6->f0x478_64;
        if (v7 != NULL && !v3) {
            do {
                if (v2 == v7) {
                    v8 = 1;
                    goto L_b14;
                }
                v2 = (struct s_140e29580_32 *)v2->f0xd8_64;
            } while (v2 != NULL);
        }
    }
    v8 = 0;
L_b14:
    if (v5 != 0 || v8 != 0) {
        v9 = 1;
    } else {
        v9 = 0;
    }
    if (v1 != 1) {
        return v1 == 2 ? v9 ^ 1 : 1;
    }
    return v9;
}
