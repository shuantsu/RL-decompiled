/* class_1420a2590::vf109 @ 0x1419072e0
 * name: class_1420a2590::vf109 (vtable); C name class_1420a2590__vf109
 * 412 bytes, 18 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419073c3 (indirect)
 *   0x1419073cc (indirect)
 *   0x1419073da (indirect)
 *   0x1419073e8 sub_141947e20
 *   0x1419073fb (indirect)
 *   0x14190740a (indirect)
 *   0x14190741a sub_141947e20
 *   0x141907435 sub_14190dcc0
 *   0x14190745c (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a2590 (slot 109, introduced)
 * vtable slots:
 *   slot 109 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: i64@rax class_1420a2590__vf109(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x84_32, f0x278_64, f0x368_64, f0x370_64, f0x3b8_64, f0x3c0_64, f0x3e8_64 */

struct class_14207d4d0; /* likely: a class, its layout is in types.h */

struct s_1419072e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419072e0_32) == 32, "");

struct class_14209a340; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x1419072e0 class_1420a2590__vf109 (412 bytes)
// likely: the result (heuristic)
uint64_t class_1420a2590__vf109(struct class_1420a2590 *this, uint32_t a2)
{
    int64_t v1;
    uint16_t v2, v4, v10;
    uint64_t v3, v7, v15;
    uint32_t v5, v6, v9;
    void *v8, *v11, *v14;
    struct class_14207d4d0 *v12;
    struct class_14207d4d0 *v13;

    v1 = this->f0x3c0_64 - this->f0x3b8_64;
    if (a2 >= (uint32_t)((uint64_t)v1 >> 2)) {
        return v1 >> 2;
    }
    v2 = *(uint16_u *)(this->f0x3b8_64 + ((uint64_t)a2 << 2));
    v3 = (uint64_t)v2 << 1;
    v4 = *(uint16_u *)(this->f0x278_64 + v3);
    v5 = (int64_t)(this->f0x370_64 - this->f0x368_64) / 40;
    v6 = ((uint8_t)v4 & 5) == 1 ? 0 : v5;
    if (v6 >= v5) {
        v7 = v6;
    } else {
        v8 = (void *)this->f0x368_64;
        v7 = v6;
        while (*(uint32_u *)(v8 + v7 * 40 + 12) != v2) {
            v9 = (uint32_t)v7 + 1;
            if (v9 >= v5) {
                v7 = v9;
                break;
            }
            v7 = v9;
        }
    }
    if (this->f0x8_32 == 2) {
        if ((uint32_t)v7 >= v5) {
            v10 = v4;
            goto L_b14;
        }
        v11 = *(ptr_u *)(this->f0x368_64 + v7 * 40 + 32);
        if (v11 != NULL) {
            v12 = (struct class_14207d4d0 *)this->vt->vf2(this) /* likely */;
            if (v12->vt->vf2(v12) /* likely */ == 0) {
                sub_141947e20((void *)this + 1328, v11);
            } else {
                sub_141947e20((void *)this + 1328, *(uint64_u *)(VCALL(v11, 6)(v11) /* likely */ + 24));
                v13 = *(ptr_u *)(this->f0x3e8_64 + 8);
                v14 = (void *)v13->vt->vf8(v13) /* likely */;
                VCALL(v14, 6)(v14, this, v11) /* likely */;
            }
        }
    }
    if ((uint32_t)v7 >= v5) {
        v10 = v4;
    } else {
        sub_14190dcc0(this, (uint32_t)v7);
        v10 = v4 & 0xfefe;
    }
L_b14:
    *(uint16_u *)(this->f0x278_64 + v3) = v10 & 0xfffd;
    v15 = this->vt->vf93(this, this->f0x84_32) /* likely */;
    return v15;
}
