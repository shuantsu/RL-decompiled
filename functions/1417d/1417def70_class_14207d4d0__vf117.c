/* class_14207d4d0::vf117 @ 0x1417def70
 * name: class_14207d4d0::vf117 (vtable); C name class_14207d4d0__vf117
 * 432 bytes, 15 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417df005 (indirect)
 *   0x1417df043 (indirect)
 *   0x1417df053 (indirect)
 *   0x1417df0ef sub_1418a5410
 *   0x1417df0fa (indirect)
 *   0x1417df10d (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207d4d0 (slot 117, introduced)
 * vtable slots:
 *   slot 117 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: i64@rax class_14207d4d0__vf117(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x198_64, f0x1a0_64, f0x1b0_64, f0x1b8_64, f0x4c0_64 */

struct s_1417def70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6288];
    uint32_t f0x1890_32;
    uint8_t _pad_0x1894[20];
    uint32_t f0x18a8_32;
    uint32_t f0x18ac_32;
    uint8_t _pad_0x18b0[16];
    uint32_t f0x18c0_32;
    uint32_t f0x18c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417def70_32) == 6344, "");

// 0x1417def70 class_14207d4d0__vf117 (432 bytes)
// likely: the result (heuristic)
uint64_t class_14207d4d0__vf117(struct class_14207d4d0 *this, void *a2)
{
    void *v1, *v6, *v19, *v21;
    uint32_t v2, v4;
    uint64_t v3, v7, v8, v9, v14, v15, v17, v20, v22, v23;
    int64_t v5;
    int32_t v10, v12, v13, v16, v18;
    struct s_1417def70_32 *v11;

    v1 = (void *)(a2 == NULL ? 0 : (uint64_t)a2 - 128);
    if ((uint32_t)((this->f0x1a0_64 - this->f0x198_64) >> 3) == 0) {
        v2 = 0;
    } else {
        v3 = this->f0x198_64;
        v2 = 0;
        for (;;) {
            if (*(uint64_u *)(v3 + ((uint64_t)v2 << 3)) == (uint64_t)v1) break;
            v4 = v2 + 1;
            if (v4 >= (uint32_t)((this->f0x1a0_64 - v3) >> 3)) {
                v2 = v4;
                break;
            }
            v2 = v4;
        }
    }
    v5 = this->f0x1a0_64 - this->f0x198_64;
    if (v2 == (uint32_t)((uint64_t)v5 >> 3)) {
        return v5 >> 3;
    }
    v6 = v1 + 128;
    v7 = this->f0x4c0_64 + 6288;
    *(uint32_u *)v7 = *(uint32_u *)v7 - 1;
    v8 = VCALL(v6, 90)(v6) /* likely */;
    v9 = this->f0x4c0_64 + 6336;
    *(uint32_u *)v9 = *(uint32_u *)v9 - (uint16_t)v8;
    v10 = *(uint32_u *)v9;
    v11 = (struct s_1417def70_32 *)this->f0x4c0_64;
    v12 = v11->f0x18c4_32;
    v13 = v10 < v12 ? v12 : v10;
    v11->f0x18c4_32 = v13;
    if (((uint8_t)VCALL(v6, 67)(v6, v11, (uint32_t)v13) /* likely */ & 8) != 0) {
        v14 = VCALL(v6, 90)(v6) /* likely */;
        v15 = this->f0x4c0_64 + 6312;
        *(uint32_u *)v15 = *(uint32_u *)v15 - (uint16_t)v14;
        v16 = *(uint32_u *)v15;
        v17 = this->f0x4c0_64 + 6316;
        v18 = *(uint32_u *)v17;
        *(uint32_u *)v17 = v16 < v18 ? v18 : v16;
    }
    v19 = (void *)this->f0x1a0_64;
    v20 = this->f0x198_64;
    if (v2 != (uint32_t)(((uint64_t)v19 - v20) >> 3) - 1) {
        *(uint64_u *)(v20 + ((uint64_t)v2 << 3)) = *(uint64_u *)(v19 - 8);
    }
    this->f0x1a0_64 = this->f0x1a0_64 - 8;
    v21 = (void *)this->f0x1b8_64;
    v22 = this->f0x1b0_64;
    if (v2 != (uint32_t)(((uint64_t)v21 - v22) >> 3) - 1) {
        *(uint64_u *)(v22 + ((uint64_t)v2 << 3)) = *(uint64_u *)(v21 - 8);
    }
    this->f0x1b8_64 = this->f0x1b8_64 - 8;
    sub_1418a5410(v1);
    v23 = VCALL(v1, 1)(v1) /* likely */;
    if (v1 != NULL) {
        v23 = VCALL(v1, 8)(v1, 1) /* likely */;
    }
    return v23;
}
