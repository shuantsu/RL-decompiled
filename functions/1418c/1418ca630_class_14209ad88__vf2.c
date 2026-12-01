/* class_14209ad88::vf2 @ 0x1418ca630
 * name: class_14209ad88::vf2 (vtable); C name class_14209ad88__vf2
 * 320 bytes, 14 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a004a1
 * calls:
 *   0x1418ca674 TlsGetValue (import)
 *   0x1418ca682 sub_14180d7e0
 *   0x1418ca68f sub_1417dbf90
 *   0x1418ca6a5 sub_1417c06e0
 *   0x1418ca6b3 sub_141813ff0
 *   0x1418ca718 sub_1418cf710
 *   0x1418ca724 TlsGetValue (import)
 *   0x1418ca732 sub_14180d7e0
 *   0x1418ca73f sub_1417d9950
 *   0x1418ca755 sub_1417c07d0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ab90 g_14255ab90 read 8
 * class: class_14209ad88 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x14209ad88 vtable_14209ad88 [code]
 * interface:
 *   signature: void class_14209ad88__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418ca630_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ca630_2) == 12, "");

struct class_14209ad88; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0xe8_64 */

struct s_1418ca630_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418ca630_33 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ca630_32) == 132, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1418ca630_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ca630_33) == 10, "");

struct s_1418ca630_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[36];
    uint64_t f0x50_64; /* struct s_1418ca630_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ca630_34) == 88, "");

struct s_1417d9950_0; /* likely: accessed elsewhere (types.h) */

// 0x1418ca630 class_14209ad88__vf2 (320 bytes)
// likely: that there is no result (heuristic)
void class_14209ad88__vf2(struct class_14209ad88 *this, uint64_t a2, struct s_1418ca630_2 *a3)
{
    struct s_1418ca630_34 *v1, *v5, *v6, *v7;
    struct s_1418ca630_32 *v2;
    struct s_1417dbf90_0 *v3;
    uint64_t v4;
    uint32_t v8;
    struct s_1417d9950_0 *v9;
    uint8_t local_38;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint32_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1418ca630_34 *)shadow_0;
    local_28 = 0xfffffffffffffffe;
    v2 = (struct s_1418ca630_32 *)this->f0xe8_64;
    local_20 = 4;
    local_18 = (uint64_t)v2;
    local_10 = 0;
    v3 = (struct s_1417dbf90_0 *)TlsGetValue(v2->f0x80_32) /* likely */;
    if (v3 == NULL) {
        v3 = (struct s_1417dbf90_0 *)sub_14180d7e0(v2, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v3, 4);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v2->f0x0_64 + 8), 0);
    v4 = (uint32_t)sub_141813ff0(a3, 3) & 0x1ff;
    v5 = *(ptr_u *)(this->f0x70_64 + (v4 << 3));
    if (v5 == NULL) {
        v6 = v1;
    } else {
        v6 = NULL;
        for (;;) {
            if (v5->f0x20_64 != a2) goto continue_b7;
            if (f32_lessgreater(a3->f0x0_f32, v5->f0x0_f32)) goto continue_b7;
            if (!f32_lessgreater(a3->f0x4_f32, v5->f0x4_f32)) {
                if (!f32_lessgreater(a3->f0x8_f32, v5->f0x8_f32)) break;
            }
        continue_b7:
            v7 = (struct s_1418ca630_34 *)v5->f0x50_64;
            if (v7 == NULL) {
                v5 = NULL;
                v6 = v1;
                break;
            }
            v6 = v5;
            v5 = v7;
        }
    }
    v8 = v5->f0x28_32;
    v5->f0x28_32 = v8 - 1;
    if (v8 == 1) {
        local_38 = 1;
        sub_1418cf710(this, v5, v4, v6);
    }
    v9 = (struct s_1417d9950_0 *)TlsGetValue(v2->f0x80_32) /* likely */;
    if (v9 == NULL) {
        v9 = (struct s_1417d9950_0 *)sub_14180d7e0(v2, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417d9950(v9, 4);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v2->f0x0_64 + 8), 0);
    return;
}
