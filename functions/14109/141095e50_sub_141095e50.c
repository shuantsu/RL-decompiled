/* sub_141095e50 @ 0x141095e50
 * 505 bytes, 26 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141095e6f sub_1410941b0
 *   0x141095ea3 (indirect)
 *   0x141095eeb sub_1410989c0
 *   0x141095eff sub_14109ace0
 *   0x141095f0e void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141095f4f sub_14109c580
 *   0x141095fa6 sub_14109c810
 *   0x141095fb6 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141095fec sub_14109c580
 *   0x14109600d sub_1410952d0
 * structure: 13 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f22480 g_141f22480 stored
 * class: class_141f224b0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141095e50(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f224b0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x80_64, f0x88_64, f0x98_64, f0xa0_32, f0xa4_8 */

struct s_1410941b0_0; /* likely: accessed elsewhere (types.h) */

struct s_141095e50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141095e50_32) == 8, "");

struct s_141095e50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[216];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[24];
    uint32_t f0x11c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141095e50_33) == 288, "");

struct class_141f22480; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x18_64, f0x20_32, f0x24_64, f0x2c_32, f0x30_32 */

struct class_141f23690; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x70_64 */

// 0x141095e50 sub_141095e50 (505 bytes)
// likely: that there is no result (heuristic)
void sub_141095e50(struct class_141f224b0 *this)
{
    uint32_t v1, v5, v8, v9, v12, v14;
    void *v2, *v6;
    uint64_t v3;
    struct s_141095e50_32 *v4;
    uint16_t v7, v15;
    struct s_141095e50_33 *v10;
    struct class_141f23690 *v11;
    struct class_141f22480 *v13;
    struct class_141f22480 *v16;
    uint8_t local_48[8];

    v1 = __undef32();
    v2 = (void *)this->f0x88_64;
    this->f0xa4_8 = 1;
    v3 = sub_1410941b0(this->f0x10_64, v2);
    v4 = (struct s_141095e50_32 *)this->f0x80_64;
    v5 = this->f0xa0_32;
    if (v4 == NULL) {
        return;
    }
    v6 = (void *)v4->f0x0_64;
    *(uint32_u *)local_48 = 0;
    v7 = (uint16_t)VTCALL(v6, 80)(v4) /* likely */;
    if (v7 == 0) {
        return;
    }
    v8 = 0;
    v9 = 0;
    do {
        v10 = (struct s_141095e50_33 *)sub_1410989c0(this->f0x80_64, (uint16_t)v8);
        if (v10->f0x11c_32 == 3) {
            v11 = (struct class_141f23690 *)this->f0x98_64;
            if (v11 != NULL) {
                while (v11->f0x50_64 != (uint64_t)v10) {
                    v11 = (struct class_141f23690 *)v11->f0x70_64;
                    if (v11 == NULL) goto L_b20;
                }
                if (v11 != NULL) {
                    if (v10->f0x100_32 != 0) {
                        v12 = 0;
                        do {
                            if ((uint8_t)sub_14109c810(v11, (uint16_t)v12) == 0) goto continue_b17;
                            v13 = (struct class_141f22480 *)AK__MemoryMgr__Malloc(0, 56) /* likely */;
                            if (v13 != NULL) {
                                v13->f0x24_64 = *(uint64_u *)local_48;
                                v13->f0x2c_32 = v1;
                                v13->f0x10_32 = v3;
                                v13->vt = (void *)&g_141f22480;
                                v13->f0x18_64 = (uint64_t)v10;
                                v13->f0x20_32 = v12;
                                v13->f0x30_32 = v5;
                                v10->f0x24_32 = v10->f0x24_32 + 1;
                                sub_14109c580((void *)this + 104, v13);
                            }
                        continue_b17:
                            v14 = v12 + 1;
                            v12 = v14;
                        } while (v12 < v10->f0x100_32);
                        v8 = v9;
                    }
                }
            }
        L_b20:
            sub_1410952d0(this, (uint32_t)v3, v10);
        } else {
            v15 = (uint16_t)sub_14109ace0(v10);
            v16 = (struct class_141f22480 *)AK__MemoryMgr__Malloc(0, 56) /* likely */;
            if (v16 != NULL) {
                v16->f0x24_64 = *(uint64_u *)local_48;
                v16->f0x2c_32 = v1;
                v16->f0x10_32 = v3;
                v16->vt = (void *)&g_141f22480;
                v16->f0x18_64 = (uint64_t)v10;
                v16->f0x20_32 = v15;
                v16->f0x30_32 = v5;
                v10->f0x24_32 = v10->f0x24_32 + 1;
                sub_14109c580((void *)this + 104, v16);
            }
        }
        v9 = v8 + 1;
        v8 = v9;
    } while (v8 < v7);
    return;
}
