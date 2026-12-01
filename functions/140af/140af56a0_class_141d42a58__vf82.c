/* class_141d42a58::vf82 @ 0x140af56a0
 * name: class_141d42a58::vf82 (vtable); C name class_141d42a58__vf82
 * 445 bytes, 21 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af56d8 sub_140714320
 *   0x140af56e5 sub_1406c94c0
 *   0x140af56f6 sub_1403ada40
 *   0x140af5724 sub_1403b9410
 *   0x140af5780 sub_140b4b750
 *   0x140af578c sub_140b4f380
 *   0x140af57be sub_140af1560
 *   0x140af57d1 sub_140af1560
 *   0x140af5805 (indirect)
 *   0x140af582d sub_1403963c0
 *   0x140af584a (indirect)
 * structure: 11 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141d3f7e0 u"Failed to generate LOD level %d from LOD level 0"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1425094b0 g_1425094b0 read|write 8
 * class: class_141d42a58 (slot 82, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 82 of 0x141d42a58 vtable_141d42a58 [code]
 *   slot 82 of 0x141d42cf8 vtable_141d42cf8 [code]
 * interface:
 *   signature: i32@rax class_141d42a58__vf82(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d42a58; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_32 */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_140af56a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t _pad_0x68[128];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af56a0_32) == 236, "");

struct s_140af56a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140af56a0_34 * */
    uint64_t f0x8_64; /* struct s_140af56a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af56a0_33) == 16, "");

struct s_140af56a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[24];
    uint64_t f0x80_64; /* struct s_140af56a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af56a0_34) == 136, "");

struct s_140af56a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140af56a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af56a0_35) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140af56a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140af56a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af56a0_36) == 136, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140af56a0 class_141d42a58__vf82 (445 bytes)
// likely: the result (heuristic)
int32_t class_141d42a58__vf82(struct class_141d42a58 *this, uint32_t a2)
{
    struct s_1403b9410_0 *v1;
    struct class_141d42a58 *v2;
    struct s_140af56a0_32 *v3;
    struct s_140af56a0_34 *v4;
    struct s_140af56a0_35 *v5;
    uint128_t v6;
    void *v7;
    struct s_140af56a0_36 *v8;

    if (this->f0x80_32 != 1) {
        return 1;
    }
    sub_140714320((void *)this + 120, 1, 1);
    v1 = (struct s_1403b9410_0 *)sub_1406c94c0();
    if ((uint64_t)this != 0xffffffffffffffff) {
        v2 = this;
    } else {
        v2 = (struct class_141d42a58 *)sub_1403ada40();
    }
    v3 = (struct s_140af56a0_32 *)sub_1403b9410(v1, v2, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    *(ptr_u *)(this->f0x78_64 + 8) = v3;
    v3->f0x64_32 = v3->f0x64_32 | 2;
    v3->f0x60_32 = 1;
    v3->f0xe8_32 = 0;
    v4 = *(ptr_u *)this->f0x78_64;
    v3->f0x64_32 = v3->f0x64_32 ^ ((v3->f0x64_32 ^ v4->f0x64_32) & 1);
    v5 = (struct s_140af56a0_35 *)v4->f0x80_64;
    if (v5 == NULL) {
        v6 = 0x41200000;
    } else {
        v7 = *(ptr_u *)&g_1425094b0;
        if (v7 == NULL) {
            *(uint64_u *)&g_1425094b0 = sub_140b4b750(u"Engine");
            sub_140b4f380();
            v7 = *(ptr_u *)&g_1425094b0;
            if (v7 == NULL) {
                sub_140af1560(v4->f0x80_64);
                v6 = 0x42c80000;
                goto L_b13;
            }
        }
        v8 = (struct s_140af56a0_36 *)v5->f0x50_64;
        while (v8 != NULL) {
            if (v8 != v7) goto continue_140af57ab;
            sub_140af1560(v4->f0x80_64);
            v6 = 0x42c80000;
            goto L_b13;
        continue_140af57ab:
            v8 = (struct s_140af56a0_36 *)v8->f0x80_64;
        }
        if (sub_140af1560(v4->f0x80_64) == 0) {
            v6 = 0x41200000;
        } else {
            v6 = 0x42c80000;
        }
    }
L_b13:
    if (a2 == 1) {
        v6 = 0x42c80000;
    }
    if ((uint32_t)VCALL(v3, 79)(v3, v4, v6, 1) /* likely */ == 0) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Failed to generate LOD level %d from LOD level 0", 1) /* likely */;
        return 0;
    }
    this->vt->vf58(this, 1, 0) /* likely */;
    return 1;
}
