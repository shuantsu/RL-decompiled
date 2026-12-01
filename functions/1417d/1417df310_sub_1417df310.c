/* sub_1417df310 @ 0x1417df310
 * 360 bytes, 23 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417df346 sub_141857800
 *   0x1417df449 sub_141857910
 *   0x1417df45b (indirect)
 * structure: 11 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207d4d0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_1417df310(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x48_32, f0x4c_32, f0x258_64, f0x278_32, f0x27c_32, f0x280_64 */

struct s_1417df310_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417df310_1) == 24, "");

// 0x1417df310 sub_1417df310 (360 bytes)
// likely: the result (heuristic)
int8_t sub_1417df310(struct class_14207d4d0 *this, struct s_1417df310_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t v1;
    uint32_t v2, v3;
    uint128_t local_38;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    *(uint64_u *)this->f0x258_64 = this->f0x280_64;
    sub_141857800(&local_38);
    local_20 = a3;
    local_1c = a4;
    if (a2 != NULL) {
        v1 = a2->f0x10_64;
        local_38 = *(uint128_u *)a2;
        local_28 = v1;
    }
    v2 = a5;
    if (v2 != 0) {
        if (v2 == 1) {
            this->f0x278_32 = 2;
            goto L_1417df41b;
        }
        if (v2 == 2) {
            this->f0x278_32 = 3;
            goto L_1417df41b;
        }
        if (v2 != 4) {
            if (v2 == 3) {
                this->f0x278_32 = 1;
            }
        } else {
            this->f0x278_32 = 0;
        }
    } else {
        this->f0x278_32 = 4;
    }
    v3 = a6;
    if (v3 != 0) {
        if (v3 != 1) {
            if (v3 != 2) {
                if (v3 != 4) {
                    if (v3 == 3) {
                        this->f0x27c_32 = 1;
                    }
                } else {
                    this->f0x27c_32 = 0;
                }
            } else {
                this->f0x27c_32 = 3;
            }
        } else {
            this->f0x27c_32 = 2;
        }
    } else {
        this->f0x27c_32 = 4;
    }
L_1417df41b:
    local_18 = this->f0x48_32;
    local_14 = this->f0x4c_32;
    local_10 = this->f0x278_32;
    local_c = this->f0x27c_32;
    sub_141857910((void *)this + 608, &local_38);
    this->vt->vf114(this, a7) /* likely */;
    return 1;
}
