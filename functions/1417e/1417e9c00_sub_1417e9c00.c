/* sub_1417e9c00 @ 0x1417e9c00
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\Scene.cpp
 * 492 bytes, 26 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fde3d
 * calls:
 *   0x1417e9c3b (indirect)
 *   0x1417e9c5d (indirect)
 *   0x1417e9ca0 sub_141748260
 *   0x1417e9cc0 sub_1417a5510
 *   0x1417e9d12 sub_141762fc0
 *   0x1417e9d48 sub_1417734d0
 *   0x1417e9da2 (indirect)
 *   0x1417e9dab (indirect)
 *   0x1417e9dd0 sub_1418620e0
 * structure: 16 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14207fea8 "..\\..\\Core\\Common\\src\\Scene.cpp"
 *   0x142080180 "Scene is restricted. Continuous Collision Detection disabled..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x14255ab80 g_14255ab80 read 8
 *   0x14255abb0 g_14255abb0 read 4
 *   0x14255abc0 g_14255abc0 read 4
 *   0x14255ac24 g_14255ac24 read 4
 *   0x14255ac28 g_14255ac28 read 4
 *   0x14255ac2c g_14255ac2c read 4
 *   0x14255ac30 g_14255ac30 read 4
 *   0x14255ad3c g_14255ad3c read 4
 * class: class_14207d4d0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1417e9c00(i64 a0@rcx, i64 a1@rdx (unused), i8 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x2d0_64, f0x560_32, f0x5d0_64, f0x688_32 */

struct s_1417e9c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[8];
    uint8_t f0x15c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e9c00_32) == 349, "");

struct s_1417e9c00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e9c00_33) == 16, "");

struct s_1417e9c00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1417e9c00_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e9c00_34) == 24, "");

struct s_1417e9c00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e9c00_35) == 152, "");

struct s_1417e9c00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e9c00_36) == 40, "");

// 0x1417e9c00 sub_1417e9c00 (492 bytes)
// likely: that there is no result (heuristic)
void sub_1417e9c00(struct class_14207d4d0 *this, void *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v10;
    struct s_1417e9c00_33 *v2;
    uint32_t v3, v4, v6, v8;
    struct s_1417e9c00_34 *v5;
    struct s_1417e9c00_35 *v7;
    struct s_1417e9c00_36 *v9;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;

    local_38 = 0xfffffffffffffffe;
    if (this->f0x688_32 == *(uint32_u *)&g_14255ad3c) {
        return;
    }
    v1 = (void *)this->f0x2d0_64;
    if (v1 != NULL) {
        if (((uint8_t)VCALL(v1, 12)(v1) /* likely */ & 8) == 0) {
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
            goto L_b16;
        }
        a3 = __clobbered_r8;
        a4 = __clobbered_r9;
    }
    if (!f32_lessgreater(*(float_u *)&g_14255abc0, 0.0f)) {
        this->f0x560_32 = this->f0x560_32 & 0xffffff7f;
    } else if ((uint32_t)this->vt->vf4(this) /* likely */ != 1 || (*(uint8_t *)(this->f0x5d0_64 + 348) & 1) != 0) {
        this->f0x560_32 = this->f0x560_32 | 0x80;
        sub_1417a5510(*(uint64_u *)&g_14255ab80, &local_30);
        v2 = (struct s_1417e9c00_33 *)local_30;
        v3 = local_20;
        if (v3 < (uint32_t)((v2->f0x8_64 - v2->f0x0_64) >> 3)) {
            v4 = v3 + 1;
            local_20 = v4;
            v5 = *(ptr_u *)(v2->f0x0_64 + ((uint64_t)v3 << 3));
            v6 = v4;
            while (v5 != NULL) {
                v7 = (struct s_1417e9c00_35 *)v5->f0x10_64;
                if (v7->f0x90_64 == 0) {
                    sub_141762fc0((void *)v7 + 8);
                    v2 = (struct s_1417e9c00_33 *)local_30;
                    v6 = local_20;
                }
                if (v6 >= (uint32_t)((v2->f0x8_64 - v2->f0x0_64) >> 3)) break;
                v8 = v6 + 1;
                local_20 = v8;
                v5 = *(ptr_u *)(v2->f0x0_64 + ((uint64_t)v6 << 3));
                v6 = v8;
            }
        }
        sub_1417734d0(local_28);
        a3 = __clobbered_r8;
        a4 = __clobbered_r9;
    } else {
        this->f0x560_32 = this->f0x560_32 & 0xffffff7f;
        sub_141748260(206, "..\\..\\Core\\Common\\src\\Scene.cpp", 4288, 0, "Scene is restricted. Continuous Collision Detection disabled for this scene!");
        a3 = __clobbered_r8;
        a4 = __clobbered_r9;
    }
L_b16:
    if (!f32_lessgreater(*(float_u *)&g_14255ac24, 0.0f)) {
        if (!f32_lessgreater(*(float_u *)&g_14255ac28, 0.0f)) {
            if (!f32_lessgreater(*(float_u *)&g_14255ac2c, 0.0f)) {
                if (!f32_lessgreater(*(float_u *)&g_14255ac30, 0.0f)) {
                    v9 = *(ptr_u *)&g_1425578c8;
                    if (v9 == NULL) {
                        __trap("bp");
                    }
                    v10 = (void *)VCALL(&v9->f0x20_64, 6)((void *)v9 + 32) /* likely */;
                    if ((uint8_t)VCALL(v10, 3)(v10) /* likely */ == 0) {
                        a3 = __clobbered_r8;
                        a4 = __clobbered_r9;
                        goto L_b24;
                    }
                    a3 = __clobbered_r8;
                    a4 = __clobbered_r9;
                }
            }
        }
    }
    this->f0x560_32 = this->f0x560_32 | 8;
L_b24:
    sub_1418620e0(*(uint32_u *)(this->f0x5d0_64 + 336), 0, a3, a4);
    this->f0x688_32 = *(uint32_u *)&g_14255ad3c;
    return;
}
