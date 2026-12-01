/* sub_14190d9e0 @ 0x14190d9e0
 * 720 bytes, 28 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14190db66 sub_1419215a0
 *   0x14190dbc6 (indirect)
 *   0x14190dbcf (indirect)
 *   0x14190dbe5 (indirect)
 *   0x14190dbf4 (indirect)
 *   0x14190dc16 sub_141947cd0
 *   0x14190dc23 sub_14191d1f0
 *   0x14190dc85 (indirect)
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a2590 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_14190d9e0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x84_32, f0x235_8, f0x248_64, f0x250_64, f0x278_64, f0x368_64, f0x370_64, f0x380_32, f0x3e8_64 */

struct s_14190d9e0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190d9e0_2) == 12, "");

struct class_14207d4d0; /* likely: a class, its layout is in types.h */

struct class_14209a340; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x14190d9e0 sub_14190d9e0 (720 bytes)
// likely: the result (heuristic)
uint64_t sub_14190d9e0(struct class_1420a2590 *this, uint32_t a2, struct s_14190d9e0_2 *a3, void *a4, uint32_t a5)
{
    int64_t v1, v4;
    uint64_t v2, v7, v11, v16, v21, v23;
    uint16_t v3, v28, v30, v31;
    uint32_t v5, v9, v10, v12, v13, v14, v15, v17, v18, v19, v20;
    bool v6;
    struct s_14190d9e0_2 *v8, *v22;
    void *v24, *v27;
    struct class_14207d4d0 *v25;
    struct class_14207d4d0 *v26;
    uint8_t v29;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[8];
    uint32_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint64_t local_30;

    v1 = this->f0x250_64 - this->f0x248_64;
    if (a2 >= (uint32_t)((uint64_t)v1 >> 4)) {
        return v1 >> 4;
    }
    v2 = (uint64_t)a2 << 1;
    v3 = *(uint16_u *)(this->f0x278_64 + v2);
    if ((v3 & 0x400) != 0) {
        return 1024;
    }
    v4 = (int64_t)(this->f0x370_64 - this->f0x368_64) / 40;
    v5 = ((uint8_t)v3 & 5) == 1 ? 0 : (uint32_t)v4;
    if (v5 >= (uint32_t)v4) {
        v6 = v5 == (uint32_t)v4;
        v7 = v5;
        v8 = a3;
    } else {
        v8 = (struct s_14190d9e0_2 *)this->f0x368_64;
        v7 = v5;
        while (*(uint32_u *)((void *)v8 + v7 * 40 + 12) != a2) {
            v9 = (uint32_t)v7 + 1;
            if (v9 >= (uint32_t)v4) {
                v7 = v9;
                break;
            }
            v7 = v9;
        }
        v6 = (uint32_t)v7 == (uint32_t)v4;
    }
    if (v6) {
        v10 = this->f0x380_32;
        v7 = (uint32_t)v7 - v10;
        if (v10 == 0) {
            local_6c = 0xffffffff;
            *(uint64_u *)local_68 = 0;
            local_60 = 0;
            local_58 = 0;
        } else {
            v11 = this->f0x368_64 + v7 * 40;
            v12 = *(uint32_u *)(v11 + 4);
            v13 = *(uint32_u *)(v11 + 12);
            local_78 = *(uint32_u *)v11;
            local_70 = *(uint32_u *)(v11 + 8);
            *(uint32_u *)local_68 = *(uint32_u *)(v11 + 16);
            v14 = *(uint32_u *)(v11 + 24);
            local_74 = v12;
            v15 = *(uint32_u *)(v11 + 20);
            local_6c = v13;
            v16 = *(uint64_u *)(v11 + 32);
            local_60 = v14;
            *(uint32_u *)&local_68[4] = v15;
            local_58 = v16;
        }
        v17 = local_74;
        v18 = local_6c;
        local_50 = local_78;
        local_48 = local_70;
        local_40 = *(uint32_u *)local_68;
        v19 = local_60;
        local_4c = v17;
        v20 = *(uint32_u *)&local_68[4];
        local_44 = v18;
        v21 = local_58;
        local_38 = v19;
        local_3c = v20;
        local_30 = v21;
        sub_1419215a0((void *)this + 872, &local_50);
        v4 = __clobbered_rdx;
        v8 = (struct s_14190d9e0_2 *)__clobbered_r8;
    } else {
        v22 = (struct s_14190d9e0_2 *)this->f0x368_64;
        if (*(uint64_u *)((void *)v22 + v7 * 40 + 32) != 0) {
            return (uint64_t)v22;
        }
    }
    v23 = this->f0x368_64 + v7 * 40;
    v24 = (void *)(v23 + 32);
    *(ptr_u *)v24 = a4;
    *(uint32_u *)v23 = a3->f0x0_32;
    *(uint32_u *)(v23 + 4) = a3->f0x4_32;
    *(uint32_u *)(v23 + 8) = a3->f0x8_32;
    *(uint64_u *)(v23 + 20) = 0;
    *(uint32_u *)(v23 + 16) = 0;
    *(uint32_u *)(v23 + 12) = a2;
    if (a4 != NULL) {
        v25 = (struct class_14207d4d0 *)this->vt->vf2(this, v4, v8, 0) /* likely */;
        if (v25->vt->vf2(v25) /* likely */ != 0) {
            v26 = *(ptr_u *)(this->f0x3e8_64 + 8);
            v27 = (void *)v26->vt->vf8(v26) /* likely */;
            v22 = (struct s_14190d9e0_2 *)VCALL(v27, 4)(v27, this, a4) /* likely */;
            if (v22 == NULL) {
                return (uint64_t)v22;
            }
            *(ptr_u *)v24 = v22;
        }
        if (this->f0x8_32 == 2) {
            sub_141947cd0((void *)this + 1328, a4);
        }
        sub_14191d1f0(this, *(uint64_u *)v24);
    }
    v28 = v3 & 0xfffb;
    v29 = a5;
    v30 = (v29 & 1) != 0 ? (v28 | 1) & 0xfffd : v28 | 3;
    if ((v29 & 2) == 0) {
        v31 = v30 & 0xfeff;
    } else {
        this->f0x235_8 = 1;
        v31 = v30 | 0x100;
    }
    *(uint16_u *)(this->f0x278_64 + v2) = v31;
    v22 = (struct s_14190d9e0_2 *)this->vt->vf93(this, 0xfffd) /* likely */;
    return (uint64_t)v22;
}
