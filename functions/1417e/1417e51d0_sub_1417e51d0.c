/* sub_1417e51d0 @ 0x1417e51d0
 * source (likely, from 5 reporter calls): ..\..\Core\Common\src\Scene.cpp
 * 2463 bytes, 67 blocks, 575 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fdd05, unwind sub_1419fdd11, unwind sub_1419fdd1d, unwind sub_1419fdd29, unwind sub_1419fdd35, unwind sub_1419fdd41, unwind sub_1419fdd4d, unwind sub_1419fdd59 (+2)
 * calls:
 *   0x1417e521d TlsGetValue (import)
 *   0x1417e522b sub_14180d7e0
 *   0x1417e5238 sub_1417dbf90
 *   0x1417e524e sub_1417c06e0
 *   0x1417e5270 TlsGetValue (import)
 *   0x1417e527e sub_14180d7e0
 *   0x1417e528b sub_1417dbf90
 *   0x1417e52a1 sub_1417c06e0
 *   0x1417e52ae sub_1418590a0
 *   0x1417e52ba sub_1418581c0
 *   0x1417e52d1 TlsGetValue (import)
 *   0x1417e52df sub_14180d7e0
 *   0x1417e52ec sub_1417d9950
 *   0x1417e5302 sub_1417c07d0
 *   0x1417e5310 sub_1417e5b80
 *   0x1417e531f sub_14187ec70
 *   0x1417e532b TlsGetValue (import)
 *   0x1417e5339 sub_14180d7e0
 *   0x1417e5346 sub_1417d9950
 *   0x1417e535c sub_1417c07d0
 *   0x1417e5380 sub_14185f5a0
 *   0x1417e5394 sub_14185f5a0
 *   0x1417e53b8 TlsGetValue (import)
 *   0x1417e53c6 sub_14180d7e0
 *   0x1417e53d3 sub_1417dbf90
 *   0x1417e53e9 sub_1417c06e0
 *   0x1417e53f2 sub_1417e5ec0
 *   0x1417e53fe TlsGetValue (import)
 *   0x1417e540c sub_14180d7e0
 *   0x1417e5419 sub_1417d9950
 *   0x1417e542f sub_1417c07d0
 *   0x1417e5438 sub_141859160
 *   0x1417e5468 sub_141748260
 *   0x1417e547f sub_141859250
 *   0x1417e548a sub_141859160
 *   0x1417e54ba sub_141748260
 *   0x1417e54d0 sub_141859250
 *   0x1417e54f1 TlsGetValue (import)
 *   0x1417e54ff sub_14180d7e0
 *   0x1417e550c sub_1417dbf90
 *   0x1417e5522 sub_1417c06e0
 *   0x1417e5532 sub_14187eeb0
 *   0x1417e5553 TlsGetValue (import)
 *   0x1417e5561 sub_14180d7e0
 *   0x1417e556e sub_1417dbf90
 *   0x1417e5584 sub_1417c06e0
 *   0x1417e559b sub_1418643c0
 *   0x1417e55e4 TlsGetValue (import)
 *   0x1417e55f2 sub_14180d7e0
 *   0x1417e55ff sub_1417d9950
 *   0x1417e5615 sub_1417c07d0
 *   0x1417e5637 TlsGetValue (import)
 *   0x1417e5645 sub_14180d7e0
 *   0x1417e5652 sub_1417dbf90
 *   0x1417e5668 sub_1417c06e0
 *   0x1417e5671 sub_1417e6240
 *   0x1417e567d TlsGetValue (import)
 *   0x1417e568b sub_14180d7e0
 *   0x1417e5698 sub_1417d9950
 *   0x1417e56ae sub_1417c07d0
 *   0x1417e56d0 TlsGetValue (import)
 *   0x1417e56de sub_14180d7e0
 *   0x1417e56eb sub_1417dbf90
 *   0x1417e5701 sub_1417c06e0
 *   0x1417e570e sub_1418036a0
 *   0x1417e571a TlsGetValue (import)
 *   0x1417e5728 sub_14180d7e0
 *   0x1417e5735 sub_1417d9950
 *   0x1417e574b sub_1417c07d0
 *   0x1417e5754 sub_1417e6400
 *   0x1417e5760 TlsGetValue (import)
 *   0x1417e576e sub_14180d7e0
 *   0x1417e577b sub_1417d9950
 *   0x1417e5791 sub_1417c07d0
 *   0x1417e57ac sub_141863ff0
 *   0x1417e57b5 sub_141859160
 *   0x1417e57e5 sub_141748260
 *   0x1417e57fb sub_141859250
 *   0x1417e581c TlsGetValue (import)
 *   0x1417e582a sub_14180d7e0
 *   0x1417e5837 sub_1417dbf90
 *   0x1417e584d sub_1417c06e0
 *   0x1417e5856 sub_1417e5fd0
 *   0x1417e5862 TlsGetValue (import)
 *   0x1417e5870 sub_14180d7e0
 *   0x1417e587d sub_1417d9950
 *   0x1417e5893 sub_1417c07d0
 *   0x1417e58ae sub_141862000
 *   0x1417e58b7 sub_141859160
 *   0x1417e58e7 sub_141748260
 *   0x1417e58fd sub_141859250
 *   0x1417e591e TlsGetValue (import)
 *   0x1417e592c sub_14180d7e0
 *   0x1417e5939 sub_1417dbf90
 *   0x1417e594f sub_1417c06e0
 *   0x1417e5958 sub_1417e6700
 *   0x1417e598a TlsGetValue (import)
 *   0x1417e5998 sub_14180d7e0
 *   0x1417e59a5 sub_1417dbf90
 *   0x1417e59bb sub_1417c06e0
 *   0x1417e59c8 sub_141803850
 *   0x1417e59d7 sub_14187ec70
 *   0x1417e59e9 sub_14185f5a0
 *   0x1417e59f3 sub_141859160
 *   0x1417e5a24 sub_141748260
 *   0x1417e5a3c sub_141859250
 *   0x1417e5a4b sub_14187eeb0
 *   0x1417e5a57 sub_141803870
 *   0x1417e5a63 TlsGetValue (import)
 *   0x1417e5a71 sub_14180d7e0
 *   0x1417e5a7e sub_1417d9950
 *   0x1417e5a94 sub_1417c07d0
 *   0x1417e5a9d sub_1417e9a60
 *   0x1417e5aa5 sub_1417e74d0
 *   0x1417e5aad sub_1417e8f10
 *   0x1417e5ab5 sub_1417e75c0
 *   0x1417e5ac1 sub_1418590c0
 *   0x1417e5acd sub_141858490
 *   0x1417e5ad9 TlsGetValue (import)
 *   0x1417e5ae7 sub_14180d7e0
 *   0x1417e5af4 sub_1417d9950
 *   0x1417e5b0a sub_1417c07d0
 *   0x1417e5b17 TlsGetValue (import)
 *   0x1417e5b25 sub_14180d7e0
 *   0x1417e5b32 sub_1417d9950
 *   0x1417e5b48 sub_1417c07d0
 * structure: 35 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14207fea8 "..\\..\\Core\\Common\\src\\Scene.cpp"
 *   0x14207ff30 "BroadPhase update task did not succeed. Error code: %i."
 *   0x14207ff68 "Manager update task did not succeed. Error code: %i."
 *   0x14207ffa0 "Dynamics update task did not succeed. Error code: %i."
 * globals:
 *   0x14255ab90 g_14255ab90 read 8
 * class: class_14207d4d0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1417e51d0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r13, r15, xmm0, xmm1, xmm2, xmm3, xmm6, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0xb8_32, f0xd0_32, f0x258_64, f0x280_64, f0x4c0_64, f0x518_64, f0x560_32, f0x5d0_64, f0x68c_32 */

struct s_1417e51d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1417e51d0_33 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e51d0_32) == 132, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1417e51d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[6];
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[18];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[4];
    uint16_t f0x26_16;
    uint8_t _pad_0x28[46];
    uint16_t f0x56_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e51d0_33) == 88, "");

struct s_1417d9950_0; /* likely: accessed elsewhere (types.h) */

struct s_14187ec70_0; /* likely: accessed elsewhere (types.h) */

struct s_1417e51d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint8_t _pad_0x110[64];
    uint32_t f0x150_32;
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e51d0_34) == 344, "");

struct s_1417e51d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[5616];
    uint32_t f0x15f0_32;
    uint32_t f0x15f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e51d0_35) == 5624, "");

struct s_1418036a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1417e51d0 sub_1417e51d0 (2463 bytes)
// likely: that there is no result (heuristic)
void sub_1417e51d0(struct class_14207d4d0 *this)
{
    struct s_1417e51d0_32 *v1, *v3, *v11, *v16, *v18, *v26, *v29, *v35, *v40, *v42;
    struct s_1417dbf90_0 *v2;
    struct s_1417dbf90_0 *v4;
    void *v5, *v6;
    struct s_1417d9950_0 *v7;
    struct s_1417e51d0_34 *v8, *v20;
    uint32_t v9, v14, v15, v34, v39, v45;
    uint64_t v10, v22, v33, v38, v44;
    struct s_1417dbf90_0 *v12;
    struct s_1417d9950_0 *v13;
    struct s_1417dbf90_0 *v17;
    struct s_1417dbf90_0 *v19;
    int32_t v21, v23, v24;
    struct s_1417d9950_0 *v25;
    struct s_1417dbf90_0 *v27;
    struct s_1417d9950_0 *v28;
    struct s_1417dbf90_0 *v30;
    struct s_1417d9950_0 *v31;
    struct s_1417d9950_0 *v32;
    struct s_1417dbf90_0 *v36;
    struct s_1417d9950_0 *v37;
    struct s_1417dbf90_0 *v41;
    struct s_1417dbf90_0 *v43;
    struct s_1417d9950_0 *v46;
    struct s_1417d9950_0 *v47;
    struct s_1417d9950_0 *v48;
    struct s_1417d9950_0 *v49;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;

    local_78 = 0xfffffffffffffffe;
    v1 = (struct s_1417e51d0_32 *)this->f0x518_64;
    local_70 = 1;
    local_68 = (uint64_t)v1;
    local_60 = 0;
    v2 = (struct s_1417dbf90_0 *)TlsGetValue(v1->f0x80_32) /* likely */;
    if (v2 == NULL) {
        v2 = (struct s_1417dbf90_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v2, 1);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 2), 0);
    v3 = (struct s_1417e51d0_32 *)this->f0x518_64;
    local_58 = 43;
    local_50 = (uint64_t)v3;
    local_48 = 0;
    v4 = (struct s_1417dbf90_0 *)TlsGetValue(v3->f0x80_32) /* likely */;
    if (v4 == NULL) {
        v4 = (struct s_1417dbf90_0 *)sub_14180d7e0(v3, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v4, 43);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v3->f0x0_64 + 86), 0);
    v5 = (void *)this + 1320;
    sub_1418590a0(v5);
    v6 = (void *)this + 1200;
    sub_1418581c0(v6);
    if (f32_lessgreater(0.0f, this->f0xb8_f32)) {
        sub_1417e5b80(this);
        sub_14187ec70(this->f0x258_64, this);
        v7 = (struct s_1417d9950_0 *)TlsGetValue(v3->f0x80_32) /* likely */;
        if (v7 == NULL) {
            v7 = (struct s_1417d9950_0 *)sub_14180d7e0(v3, __noarg, __noarg, __noarg) /* likely */;
        }
        sub_1417d9950(v7, 43);
        sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v3->f0x0_64 + 86), 0);
        v8 = (struct s_1417e51d0_34 *)this->f0x5d0_64;
        if (v8->f0x150_32 == v8->f0x154_32) {
            v9 = 0;
        } else {
            v9 = (uint32_t)sub_14185f5a0(v8->f0x150_32);
        }
        v10 = sub_14185f5a0(*(uint32_u *)(this->f0x5d0_64 + 340));
        v11 = (struct s_1417e51d0_32 *)this->f0x518_64;
        local_58 = 43;
        local_50 = (uint64_t)v11;
        local_48 = 0;
        v12 = (struct s_1417dbf90_0 *)TlsGetValue(v11->f0x80_32) /* likely */;
        if (v12 == NULL) {
            v12 = (struct s_1417dbf90_0 *)sub_14180d7e0(v11, __noarg, __noarg, __noarg) /* likely */;
        }
        sub_1417dbf90(v12, 43);
        sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v11->f0x0_64 + 86), 0);
        sub_1417e5ec0(this, __noarg, __noarg, __noarg) /* likely */;
        v13 = (struct s_1417d9950_0 *)TlsGetValue(v11->f0x80_32) /* likely */;
        if (v13 == NULL) {
            v13 = (struct s_1417d9950_0 *)sub_14180d7e0(v11, __noarg, __noarg, __noarg) /* likely */;
        }
        sub_1417d9950(v13, 43);
        sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v11->f0x0_64 + 86), 0);
        v14 = (uint32_t)sub_141859160((uint32_t)v10);
        if (v14 != 2) {
            sub_141748260(4, "..\\..\\Core\\Common\\src\\Scene.cpp", 1834, 0, "BroadPhase update task did not succeed. Error code: %i.", v14) /* likely */;
            if (this->f0x68c_32 == 0) {
                this->f0x68c_32 = v14;
            }
        }
        sub_141859250((uint32_t)v10);
        if (v9 != 0) {
            v15 = (uint32_t)sub_141859160(v9);
            if (v15 != 2) {
                sub_141748260(4, "..\\..\\Core\\Common\\src\\Scene.cpp", 1845, 0, "BroadPhase update task did not succeed. Error code: %i.", v15) /* likely */;
                if (this->f0x68c_32 == 0) {
                    this->f0x68c_32 = v15;
                }
            }
            sub_141859250(v9);
        }
        v16 = (struct s_1417e51d0_32 *)this->f0x518_64;
        local_58 = 43;
        local_50 = (uint64_t)v16;
        local_48 = 0;
        v17 = (struct s_1417dbf90_0 *)TlsGetValue(v16->f0x80_32) /* likely */;
        if (v17 == NULL) {
            v17 = (struct s_1417dbf90_0 *)sub_14180d7e0(v16, __noarg, __noarg, __noarg) /* likely */;
        }
        sub_1417dbf90(v17, 43);
        sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v16->f0x0_64 + 86), 0);
        sub_14187eeb0(this->f0x258_64, this, __noarg, __noarg) /* likely */;
        v18 = (struct s_1417e51d0_32 *)this->f0x518_64;
        local_40 = 5;
        local_38 = (uint64_t)v18;
        local_30 = 0;
        v19 = (struct s_1417dbf90_0 *)TlsGetValue(v18->f0x80_32) /* likely */;
        if (v19 == NULL) {
            v19 = (struct s_1417dbf90_0 *)sub_14180d7e0(v18, __noarg, __noarg, __noarg) /* likely */;
        }
        sub_1417dbf90(v19, 5);
        sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v18->f0x0_64 + 10), 0);
        sub_1418643c0(this->f0x5d0_64, this->f0xd0_32 != 0);
        v20 = (struct s_1417e51d0_34 *)this->f0x5d0_64;
        v21 = (uint32_t)((v20->f0x108_64 - v20->f0x100_64) >> 2);
        *(uint32_u *)(this->f0x4c0_64 + 5616) = v21;
        v22 = this->f0x4c0_64 + 5620;
        v23 = *(uint32_u *)v22;
        v24 = v21 < v23 ? v23 : v21;
        *(uint32_u *)v22 = v24;
        v25 = (struct s_1417d9950_0 *)TlsGetValue(v18->f0x80_32, (uint32_t)v24) /* likely */;
        if (v25 == NULL) {
            v25 = (struct s_1417d9950_0 *)sub_14180d7e0(v18, __noarg, __noarg, __noarg) /* likely */;
        }
        sub_1417d9950(v25, 5);
        sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v18->f0x0_64 + 10), 0);
        v26 = (struct s_1417e51d0_32 *)this->f0x518_64;
        local_40 = 6;
        local_38 = (uint64_t)v26;
        local_30 = 0;
        v27 = (struct s_1417dbf90_0 *)TlsGetValue(v26->f0x80_32) /* likely */;
        if (v27 == NULL) {
            v27 = (struct s_1417dbf90_0 *)sub_14180d7e0(v26, __noarg, __noarg, __noarg) /* likely */;
        }
        sub_1417dbf90(v27, 6);
        sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v26->f0x0_64 + 12), 0);
        sub_1417e6240(this);
        v28 = (struct s_1417d9950_0 *)TlsGetValue(v26->f0x80_32) /* likely */;
        if (v28 == NULL) {
            v28 = (struct s_1417d9950_0 *)sub_14180d7e0(v26, __noarg, __noarg, __noarg) /* likely */;
        }
        sub_1417d9950(v28, 6);
        sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v26->f0x0_64 + 12), 0);
        v29 = (struct s_1417e51d0_32 *)this->f0x518_64;
        local_40 = 16;
        local_38 = (uint64_t)v29;
        local_30 = 0;
        v30 = (struct s_1417dbf90_0 *)TlsGetValue(v29->f0x80_32) /* likely */;
        if (v30 == NULL) {
            v30 = (struct s_1417dbf90_0 *)sub_14180d7e0(v29, __noarg, __noarg, __noarg) /* likely */;
        }
        sub_1417dbf90(v30, 16);
        sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v29->f0x0_64 + 32), 0);
        sub_1418036a0(this->f0x280_64);
        v31 = (struct s_1417d9950_0 *)TlsGetValue(v29->f0x80_32) /* likely */;
        if (v31 == NULL) {
            v31 = (struct s_1417d9950_0 *)sub_14180d7e0(v29, __noarg, __noarg, __noarg) /* likely */;
        }
        sub_1417d9950(v31, 16);
        sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v29->f0x0_64 + 32), 0);
        sub_1417e6400(this);
        v32 = (struct s_1417d9950_0 *)TlsGetValue(v16->f0x80_32) /* likely */;
        if (v32 == NULL) {
            v32 = (struct s_1417d9950_0 *)sub_14180d7e0(v16, __noarg, __noarg, __noarg) /* likely */;
        }
        sub_1417d9950(v32, 43);
        sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v16->f0x0_64 + 86), 0);
        v33 = sub_141863ff0(*(uint32_u *)(this->f0x5d0_64 + 336));
        v34 = (uint32_t)sub_141859160((uint32_t)v33);
        if (v34 != 2) {
            sub_141748260(4, "..\\..\\Core\\Common\\src\\Scene.cpp", 1899, 0, "Manager update task did not succeed. Error code: %i.", v34) /* likely */;
            if (this->f0x68c_32 == 0) {
                this->f0x68c_32 = v34;
            }
        }
        sub_141859250((uint32_t)v33);
        v35 = (struct s_1417e51d0_32 *)this->f0x518_64;
        local_40 = 43;
        local_38 = (uint64_t)v35;
        local_30 = 0;
        v36 = (struct s_1417dbf90_0 *)TlsGetValue(v35->f0x80_32) /* likely */;
        if (v36 == NULL) {
            v36 = (struct s_1417dbf90_0 *)sub_14180d7e0(v35, __noarg, __noarg, __noarg) /* likely */;
        }
        sub_1417dbf90(v36, 43);
        sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v35->f0x0_64 + 86), 0);
        sub_1417e5fd0(this);
        v37 = (struct s_1417d9950_0 *)TlsGetValue(v35->f0x80_32) /* likely */;
        if (v37 == NULL) {
            v37 = (struct s_1417d9950_0 *)sub_14180d7e0(v35, __noarg, __noarg, __noarg) /* likely */;
        }
        sub_1417d9950(v37, 43);
        sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v35->f0x0_64 + 86), 0);
        v38 = sub_141862000(*(uint32_u *)(this->f0x5d0_64 + 336));
        v39 = (uint32_t)sub_141859160((uint32_t)v38);
        if (v39 != 2) {
            sub_141748260(4, "..\\..\\Core\\Common\\src\\Scene.cpp", 1923, 0, "Dynamics update task did not succeed. Error code: %i.", v39) /* likely */;
            if (this->f0x68c_32 == 0) {
                this->f0x68c_32 = v39;
            }
        }
        sub_141859250((uint32_t)v38);
        v40 = (struct s_1417e51d0_32 *)this->f0x518_64;
        local_40 = 43;
        local_38 = (uint64_t)v40;
        local_30 = 0;
        v41 = (struct s_1417dbf90_0 *)TlsGetValue(v40->f0x80_32) /* likely */;
        if (v41 == NULL) {
            v41 = (struct s_1417dbf90_0 *)sub_14180d7e0(v40, __noarg, __noarg, __noarg) /* likely */;
        }
        sub_1417dbf90(v41, 43);
        sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v40->f0x0_64 + 86), 0);
        sub_1417e6700(this);
        if (((uint8_t)(this->f0x560_32 >> 7) & 1) != 0) {
            v42 = (struct s_1417e51d0_32 *)this->f0x518_64;
            local_58 = 19;
            local_50 = (uint64_t)v42;
            local_48 = 0;
            v43 = (struct s_1417dbf90_0 *)TlsGetValue(v42->f0x80_32) /* likely */;
            if (v43 == NULL) {
                v43 = (struct s_1417dbf90_0 *)sub_14180d7e0(v42, __noarg, __noarg, __noarg) /* likely */;
            }
            sub_1417dbf90(v43, 19);
            sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v42->f0x0_64 + 38), 0);
            sub_141803850(this->f0x280_64);
            sub_14187ec70(this->f0x258_64, this);
            v44 = sub_14185f5a0(*(uint32_u *)(this->f0x5d0_64 + 340));
            v45 = (uint32_t)sub_141859160((uint32_t)v44);
            if (v45 != 2) {
                sub_141748260(4, "..\\..\\Core\\Common\\src\\Scene.cpp", 1963, 0, "BroadPhase update task did not succeed. Error code: %i.", v45) /* likely */;
                if (this->f0x68c_32 == 0) {
                    this->f0x68c_32 = v45;
                }
            }
            sub_141859250((uint32_t)v44);
            sub_14187eeb0(this->f0x258_64, this, __noarg, __noarg) /* likely */;
            sub_141803870(this->f0x280_64);
            v46 = (struct s_1417d9950_0 *)TlsGetValue(v42->f0x80_32) /* likely */;
            if (v46 == NULL) {
                v46 = (struct s_1417d9950_0 *)sub_14180d7e0(v42, __noarg, __noarg, __noarg) /* likely */;
            }
            sub_1417d9950(v46, 19);
            sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v42->f0x0_64 + 38), 0);
        }
        sub_1417e9a60(this, __noarg, __noarg, __noarg) /* likely */;
        sub_1417e74d0(this, __noarg, __noarg, __noarg) /* likely */;
        sub_1417e8f10(this);
        sub_1417e75c0(this, __noarg, __noarg, __noarg) /* likely */;
        sub_1418590c0(v5);
        sub_141858490(v6);
        v47 = (struct s_1417d9950_0 *)TlsGetValue(v40->f0x80_32) /* likely */;
        if (v47 == NULL) {
            v47 = (struct s_1417d9950_0 *)sub_14180d7e0(v40, __noarg, __noarg, __noarg) /* likely */;
        }
        sub_1417d9950(v47, 43);
        sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v40->f0x0_64 + 86), 0);
    } else {
        v48 = (struct s_1417d9950_0 *)TlsGetValue(v3->f0x80_32) /* likely */;
        if (v48 == NULL) {
            v48 = (struct s_1417d9950_0 *)sub_14180d7e0(v3, __noarg, __noarg, __noarg) /* likely */;
        }
        sub_1417d9950(v48, 43);
        sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v3->f0x0_64 + 86), 0);
    }
    v49 = (struct s_1417d9950_0 *)TlsGetValue(v1->f0x80_32) /* likely */;
    if (v49 == NULL) {
        v49 = (struct s_1417d9950_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417d9950(v49, 1);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 2), 0);
    return;
}
